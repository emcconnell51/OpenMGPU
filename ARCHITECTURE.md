# OpenMGPU Architecture Notes

**Status: research draft — not an implementation specification.**

This document outlines conceptual subsystems that may be needed if feasibility research supports a multi-GPU runtime. The architecture must be revised as experiments reveal real API and hardware constraints.

## Design objective

Investigate ways for multiple consumer GPUs in one PC to cooperate on graphics workloads while preserving correctness, predictable frame pacing, and a dependable single-GPU path.

The project should not assume that all GPUs are interchangeable or that every resource can be shared directly between adapters.

## Candidate subsystems

### 1. Adapter discovery and capability reporting

Responsibilities:
- Enumerate graphics adapters exposed by the operating system and selected API.
- Record vendor, device, driver, memory, and relevant capability information.
- Detect whether a pair of adapters can participate in a particular experiment.
- Explain why a configuration is unsupported rather than silently failing.

### 2. Device and resource management

Research questions:
- Which resources can be shared across adapters?
- When must resources be duplicated?
- What are the costs of copies, staging, and ownership transfers?
- How should device loss and allocation failure be handled?

Resource ownership and lifetime rules must be explicit.

### 3. Workload scheduler

Potential responsibilities:
- Represent work as explicit tasks with dependencies.
- Select an adapter for each task based on measured capability and current load.
- Avoid dispatching work to a second GPU when coordination costs exceed expected benefit.
- Preserve deterministic dependency and completion tracking.

Scheduling policy should be measurable and replaceable.

### 4. Graphics API backends

Candidate research targets:
- Direct3D 12 multi-adapter facilities.
- Vulkan device-group and related capabilities.
- Direct3D 11 constraints and possible limited roles.

Each backend must document which features are genuinely supported. A common interface must not hide important API differences.

### 5. Synchronization and presentation

Research areas:
- Cross-device fences and synchronization.
- Resource visibility and ownership transitions.
- Frame queue depth and pacing.
- Presentation compatibility and latency.

Presentation is likely to be a major integration challenge and should not be treated as a solved detail.

### 6. Telemetry and benchmarking

Record enough information to reproduce and explain results:
- Adapter identities and driver versions.
- API and runtime configuration.
- Per-task execution and transfer durations.
- Frame-time distributions and dropped or late frames.
- Memory use, synchronization waits, and errors.

## Candidate experiments

1. Enumerate two adapters and report capabilities.
2. Execute independent compute workloads on both adapters.
3. Compare local resource use with cross-adapter transfer.
4. Measure synchronization overhead under controlled workloads.
5. Prototype a small rendering workload split and compare frame pacing.

## Constraints and open questions

- Different GPUs may have very different performance and feature support.
- Cross-adapter transfers can erase the benefit of parallel execution.
- Games may rely on engine-specific assumptions about device ownership and presentation.
- Driver behavior and operating-system support vary.
- Anti-cheat and DRM systems must not be bypassed.
- A general-purpose solution may require engine or application integration rather than a universal compatibility layer.

## Architectural rule

Do not add abstraction for its own sake. Keep the first prototype small enough that its behavior can be measured and understood.
