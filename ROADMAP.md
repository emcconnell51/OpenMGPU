# OpenMGPU Roadmap

This roadmap describes a research path, not guaranteed product features or delivery dates. Each phase should produce evidence that informs the next.

## Current status

**Stage: project foundations and feasibility research.**

The immediate goal is to determine which multi-GPU techniques are viable on modern consumer PCs, which graphics APIs expose the required capabilities, and what limitations prevent transparent use by games.

## Phase 0 — Foundations

**Goals**
- Establish project documentation, contribution guidelines, and a clear license.
- Define supported development environments and initial hardware test records.
- Create a small, reproducible experiment format.

**Exit criteria**
- Contributors can understand the project's scope and submit research results.
- The repository has a documented license and contribution process.

## Phase 1 — Feasibility research

**Goals**
- Compare relevant multi-adapter capabilities in Direct3D 12 and Vulkan.
- Investigate the practical limitations of Direct3D 11 for multi-GPU work.
- Document adapter enumeration, resource sharing, synchronization, and presentation constraints.
- Identify what can be tested without modifying game engines or drivers.

**Exit criteria**
- A cited technical report describes viable approaches, limitations, and unresolved questions.
- At least one minimal experiment is proposed with measurable outcomes.

## Phase 2 — Two-GPU proof of concept

**Goals**
- Enumerate available graphics adapters.
- Initialize and report capabilities for two compatible adapters.
- Run independent workloads on each adapter.
- Measure transfer costs, synchronization overhead, and stability.

**Exit criteria**
- A reproducible demonstration runs work on two adapters.
- Logs and benchmark results show where time is spent.
- The result makes no assumption that two GPUs automatically improve frame rate.

## Phase 3 — Workload distribution experiments

**Goals**
- Evaluate selected workload-splitting strategies.
- Compare single-GPU and multi-GPU execution.
- Measure frame time, frame pacing, latency, memory use, and scaling.
- Identify workloads where coordination costs outweigh parallelism.

**Exit criteria**
- Results are repeatable and include negative results.
- The best-performing strategy and its limitations are documented.

## Phase 4 — Integration research

**Goals**
- Investigate what integration would require for engines and applications.
- Explore developer-facing interfaces and plugin boundaries.
- Assess compatibility, failure recovery, and a reliable single-GPU fallback.

**Exit criteria**
- A documented integration proposal exists, with a realistic compatibility model.

## Phase 5 — Community preview

This phase is conditional on successful research and a stable prototype.

**Goals**
- Package a limited experimental build.
- Publish supported configurations and known limitations.
- Provide reproducible test scenes and benchmark procedures.
- Gather feedback from graphics developers and hardware testers.

**Exit criteria**
- The preview is safe to evaluate, clearly labeled experimental, and supported by documentation.

## How progress is measured

OpenMGPU will not use average FPS as its only success metric. Relevant measurements include:

- Average and percentile frame times.
- Frame-time variance and visible stutter.
- Input-to-display latency where measurable.
- GPU utilization and workload balance.
- Cross-adapter transfer and synchronization overhead.
- VRAM use and resource duplication.
- Stability across repeated runs.

A result showing that a technique does not help is still valuable research.
