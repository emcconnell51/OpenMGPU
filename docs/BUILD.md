# Build the initial GPU probe

Status: experimental source, not yet compiled or tested on Windows hardware by the author of this change.

Install Visual Studio 2022 Community with Desktop development with C++, Windows SDK and CMake tools. Open a Developer PowerShell in the repository folder.

```powershell
cmake -S . -B build -A x64
cmake --build build --config Release
.\build\Release\openmgpu-probe.exe
```

The probe enumerates DXGI adapters, identifies software adapters, reports memory descriptors (not free VRAM), and checks whether a D3D12 device can be created at feature level 11_0. It does not distribute workloads or improve FPS. Vulkan enumeration is future work.

Test single-GPU, integrated/discrete and mixed-vendor systems where available. Record OS, driver versions, output and failures in issue #2. Do not include personal information.
