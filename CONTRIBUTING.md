# Contributing to OpenMGPU

Thank you for your interest in OpenMGPU.

OpenMGPU is an early-stage, open-source research initiative exploring whether and how multiple consumer GPUs can cooperate to improve gaming and graphics workloads. The project is currently in the research and feasibility stage. Contributions should help establish what is technically possible before we promise features or performance.

## Ways to contribute

You do not need to build a complete multi-GPU system to help. Useful contributions include:

- **Graphics APIs:** research and experiments involving Direct3D 11, Direct3D 12, and Vulkan.
- **GPU systems:** adapter enumeration, device capabilities, memory, resource ownership, and synchronization.
- **Rendering research:** workload partitioning, alternate-frame approaches, split-frame approaches, and independent rendering tasks.
- **Performance engineering:** repeatable benchmarks, frame-time analysis, latency, and scaling measurements.
- **Compatibility:** documenting GPU, driver, operating-system, and game-engine constraints.
- **Documentation and testing:** improving explanations, reproducing experiments, and reporting clear results.

## Before starting work

1. Check the README and project roadmap.
2. Search existing issues to see whether the topic is already being investigated.
3. For a substantial change, open an issue describing the problem, proposed experiment, and how success will be measured.
4. Keep experiments small and reproducible.

## Pull requests

A useful pull request should:

- Explain the question or problem it addresses.
- Describe the approach and important trade-offs.
- Include build and test instructions where applicable.
- Report hardware, driver, operating-system, and API versions for results.
- Avoid claiming performance improvements without repeatable measurements.

## Engineering principles

- Correctness comes before performance.
- Preserve a reliable single-GPU fallback wherever practical.
- Prefer documented operating-system and graphics-API interfaces.
- Measure frame time, latency, stutter, and stability—not just average FPS.
- Make hardware and software assumptions explicit.
- Do not bypass anti-cheat, DRM, application security, or platform protections.

## Communication

Be constructive and respectful. Explain technical disagreements with evidence and measurements. Beginners are welcome; clear questions and careful documentation are valuable contributions.

## Licensing

By contributing, you agree that your contribution may be distributed under the project's chosen open-source license. Until a license is selected and added to the repository, please do not assume that the project has granted reuse rights. The maintainers should add a license before accepting code contributions intended for public reuse.
