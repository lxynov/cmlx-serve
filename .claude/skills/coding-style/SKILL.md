---
name: coding-style
description: This skill should be used whenever writing, editing, or reviewing code in this repo (C++, CMake, or scripts).
version: 1.0.0
---

# Coding Style

Write the simplest code that does the job in front of you. Accept complexity only where the problem itself is hard, or where a measurement shows it buys speed.

- Abstract only on a second real use, or to hide something hard. No forwarding wrappers, unused options, or checks for states that cannot occur.
- Return early instead of nesting.
- Comment only what the code cannot say: a reason, a constraint, a quirk of the model. No restating the code, banners, or notes about the change.
- Leave no dead code, commented-out code, or debug prints.
- Indent with 4 spaces in every language.

## C++

- C++20, the same as MLX.
- Format with `.clang-format`: MLX's style with 4-space indents.
- Structs and free functions by default. A class only to protect an invariant; inheritance or templates only for more than one real case.
- `snake_case` functions and variables, as in MLX; `PascalCase` types.
- Throw on errors, as MLX does. Catch only where something can be done.
