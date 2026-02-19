# pivot

**pivot** is a constraint-driven sorting engine implemented in C.

It focuses on minimizing operations under strict movement rules, treating sorting as a problem of strategic data movement rather than raw comparison.

---

## Philosophy

In constrained environments, optimal results come from good decisions — not brute force.

This project approaches sorting as an optimization problem defined by:
- Limited operations
- Cost trade-offs
- Strategic partitioning
- Heuristic-driven decisions

Every move is intentional.

---

## How It Works

The implementation is built around a few core ideas:

- **Partitioning via pivots**  
  Values are divided into ranges to reduce problem size.

- **Cost-aware moves**  
  Each operation is evaluated based on its impact.

- **Incremental ordering**  
  Data is progressively arranged rather than sorted in one pass.

- **Deterministic strategies**  
  The algorithm favors predictable behavior over randomness.

---

## Features

- Stack-based data manipulation
- Minimal operation output
- Optimized handling for small input sizes
- Scalable strategy for larger datasets
- Clear separation between strategy and execution

---

## Structure



The codebase is organized to make algorithmic decisions easy to reason about and adjust.

---

## Usage

Build the program:

```sh
make
