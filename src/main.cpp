#include <windows.h>
#include <dxgi1_2.h>
#include <d3d12.h>
#include <wrl/client.h>
#include <iostream>
#include <iomanip>
using Microsoft::WRL::ComPtr;
int main() {
    ComPtr<IDXGIFactory1> factory;
    if (FAILED(CreateDXGIFactory1(IID_PPV_ARGS(&factory)))) {
        std::cerr << "DXGI factory creation failed\n";
        return 1;
    }
    unsigned hardware = 0;
    for (UINT i = 0;; ++i) {
        ComPtr<IDXGIAdapter1> adapter;
        HRESULT hr = factory->EnumAdapters1(i, &adapter);
        if (hr == DXGI_ERROR_NOT_FOUND) break;
        if (FAILED(hr)) { std::cerr << "Enumeration failed\n"; return 2; }
        DXGI_ADAPTER_DESC1 d{};
        if (FAILED(adapter->GetDesc1(&d))) { std::cerr << "Adapter description failed\n"; return 3; }
        bool software = (d.Flags & DXGI_ADAPTER_FLAG_SOFTWARE) != 0;
        if (!software) ++hardware;
        bool d3d12 = SUCCEEDED(D3D12CreateDevice(adapter.Get(), D3D_FEATURE_LEVEL_11_0, __uuidof(ID3D12Device), nullptr));
        std::wcout << L"Adapter " << i << L": " << d.Description
                   << L"\n  Vendor/device: " << std::hex << d.VendorId << L"/" << d.DeviceId << std::dec
                   << L"\n  Dedicated video memory (MiB): " << d.DedicatedVideoMemory / (1024ull * 1024)
                   << L"\n  Shared system memory (MiB): " << d.SharedSystemMemory / (1024ull * 1024)
                   << L"\n  Software: " << (software ? L"yes" : L"no")
                   << L"\n  D3D12 device at FL 11_0: " << (d3d12 ? L"supported" : L"not supported") << L"\n";
    }
    std::wcout << L"Hardware adapters: " << hardware << L"\n";
    return 0;
}
