# OpenMGPU Research Notebook

Use this document to organize technical investigation and record sources. Prefer official API documentation, reproducible experiments, and clearly stated limitations.

## Research areas

### Adapter discovery
- How does each target API enumerate physical adapters?
- What information is available about memory, queues, features, and compatibility?
- How should hybrid-graphics and integrated GPUs be represented?

### Multi-adapter execution
- What multi-adapter or device-group mechanisms are exposed?
- Which operations can execute independently?
- What coordination is required between devices?

### Resource sharing and transfer
- Which resource types can be shared?
- When is explicit copying required?
- What are the transfer costs over the available interconnect?
- How do memory budgets and resource duplication affect feasibility?

### Synchronization
- Which fence and semaphore mechanisms are available?
- What are the cross-device ordering guarantees?
- How much latency is introduced by synchronization?

### Rendering and presentation
- Which workload partitioning methods are worth testing?
- How does the method affect frame pacing and latency?
- What constraints exist around swap chains and presentation?

### Measurement
- Record average and percentile frame times, not only average FPS.
- Repeat tests and report variance.
- Record hardware, drivers, operating system, API, settings, and workload.
- Include negative results and known sources of measurement error.

## Suggested experiment record

Copy this template for each experiment:

```text
Experiment title:
Research question:
Date:
Operating system and version:
CPU:
GPU 0:
GPU 1:
Driver versions:
Graphics API and version:
Application / test workload:
Method:
Single-GPU baseline:
Multi-GPU result:
Frame-time observations:
Transfer and synchronization costs:
Errors or instability:
Conclusion:
Limitations:
Links and references:
```

## Starting references

- Microsoft Direct3D 12 documentation: https://learn.microsoft.com/windows/win32/direct3d12/direct3d-12-graphics
- Microsoft Direct3D 12 multi-adapter overview: https://learn.microsoft.com/windows/win32/direct3d12/multi-engine
- Vulkan Guide: https://docs.vulkan.org/guide/latest/
- Vulkan specification: https://registry.khronos.org/vulkan/specs/latest/html/vkspec.html

These are starting points, not proof that a particular consumer-GPU configuration or game will benefit. Verify feature support against the current API specification, implementation, and hardware.
