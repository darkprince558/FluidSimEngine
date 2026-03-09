# FluidSimEngine

A high-performance fluid simulation engine built to push the **M4 Pro** GPU using **Metal-cpp**. This is part of my year-long research project into real-time SPH (Smoothed-particle hydrodynamics) and ML-accelerated physics solvers.

### Goals & Objectives
* **Performance:** Target stable 60+ FPS with 1M+ particles using the Unified Memory Architecture of Apple Silicon.
* **Modern Stack:** Use **C++23** and **Metal 3.1** to keep the codebase lean and future-proof.
* **ML Integration:** Implement an **MPSGraph**-based pressure solver to replace traditional iterative methods.
* **Interactivity:** A "CUDA-style" real-time interface to tweak gravity, viscosity, and density on the fly.

### High-Level Plan
1.  **Phase 1: The Bridge (Complete)**
    * Set up `metal-cpp` infrastructure and verify GPU communication.
    * Map out **Unified Memory** buffers so CPU and GPU share particle data without expensive copies.
2.  **Phase 2: The Solver**
    * Implement a standard SPH (Smoothed-particle hydrodynamics) kernel in Metal.
    * Build a spatial hashing system for fast neighbor searching (essential for large-scale sims).
3.  **Phase 3: The ML Layer**
    * Train a small neural net to predict fluid pressure fields.
    * Integrate the model into the simulation loop using **MPSGraph**.
4.  **Phase 4: Optimization & UI**
    * Add **Dear ImGui** for live parameter tuning.
    * Final M4 Pro performance profiling and research paper documentation.

### Tech Stack
* **Language:** C++23 (GNU Dialect)
* **Graphics/Compute:** Metal-cpp
* **Hardware:** Apple M4 Pro (Unified Memory)
* **Math:** SIMD (Apple framework)

### Current Status
The hardware bridge is online. The M4 Pro is correctly initialized, and basic compute kernels are ready for testing.
