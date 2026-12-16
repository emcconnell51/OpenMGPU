![OpenMGPU](assets/logo.svg)

# Open Multi-GPU Gaming Initiative

**Status: early research | License: Apache-2.0 | Contributors welcome**

OpenMGPU explores whether multiple consumer GPUs can cooperate on gaming workloads. Our goal is to establish what is feasible through reproducible experiments, not to promise universal compatibility or higher FPS.

## Get involved

- [Engineering assignments](https://github.com/emcconnell51/OpenMGPU/issues)
- [Community discussions](https://github.com/emcconnell51/OpenMGPU/discussions)
- [Contribution guidelines](CONTRIBUTING.md)
- [Call for contributors](docs/RECRUITMENT.md)

## First experimental prototype

The initial Windows C++ DXGI probe enumerates graphics adapters and reports memory descriptors and basic D3D12 device support. Source is available in [src/main.cpp](src/main.cpp); see [build instructions](docs/BUILD.md). It has not yet been compiled or validated on Windows hardware. It does not accelerate games.

## Project documentation

- [Roadmap](ROADMAP.md)
- [Architecture](ARCHITECTURE.md)
- [Research notebook](RESEARCH.md)
- [Apache 2.0 license](LICENSE)

## Original project vision

One PC. Multiple GPUs. More gaming performance.

Our Mission

OpenMGPU is an open-source initiative exploring ways to make multiple consumer graphics cards work together to improve gaming performance.

Today, most PC games are designed around a single graphics card. Installing a second GPU generally provides little or no additional gaming performance.

We believe there is an opportunity to change that.

Our goal is to research, develop and eventually release an open-source framework that allows multiple GPUs to cooperate in rendering modern PC games.

The Vision

Imagine being able to:

Install a second graphics card instead of replacing your existing one.
Combine different generations of compatible graphics cards.
Distribute rendering workloads between multiple GPUs.
Improve FPS and frame-time consistency.
Extend the useful life of older graphics hardware.
Upgrade gaming performance incrementally and affordably.
What We Want to Build

OpenMGPU aims to investigate:

Multi-GPU hardware detection and management.
GPU-to-GPU communication and resource sharing.
DirectX 11, DirectX 12 and Vulkan integration.
Distributed rendering techniques.
Game-specific compatibility plugins.
Frame synchronization and latency management.
Performance monitoring and benchmarking.
Our Development Philosophy

We want this project to be:

Open source.
Free for gamers.
Hardware-conscious.
Community-driven.
Compatible with existing games wherever technically possible.
Transparent about performance improvements and limitations.
Important Technical Challenge

Modern game engines have complex rendering pipelines and dependencies between rendering operations.

Simply distributing graphics commands between GPUs does not guarantee better performance.

We need to investigate which workloads can safely and efficiently be distributed, how resources can be shared, and how to minimize communication overhead.

We will validate each approach through measurable experiments.

Who We Need

We welcome contributions from:

Graphics programmers.
DirectX and Vulkan developers.
GPU architecture enthusiasts.
Game engine developers.
Modding communities.
Hardware enthusiasts.
Researchers interested in distributed rendering.

You don't need to be an expert to support the project's vision.

Initial Milestones

Phase 1 – Research

Evaluate existing multi-GPU projects.
Identify suitable rendering APIs.
Establish hardware and software requirements.

Phase 2 – Proof of Concept

Detect and initialize multiple GPUs.
Build a multi-GPU rendering demonstration.
Measure communication overhead and performance.

Phase 3 – Distributed Rendering

Experiment with dividing rendering workloads.
Investigate synchronization and resource management.
Benchmark against single-GPU rendering.

Phase 4 – Game Compatibility

Investigate game-specific integrations.
Develop experimental compatibility plugins.
Test with modern PC games.

Phase 5 – Community Release

Publish documentation.
Invite contributors.
Expand hardware and game compatibility.
Our Ultimate Goal

We want to explore a future where gamers don't have to replace their graphics card every few years to improve performance.

Instead, they could expand their existing PCs by adding more graphics hardware.

Let's make multi-GPU gaming relevant again.

OpenMGPU – One PC. Multiple GPUs. More possibilities.
