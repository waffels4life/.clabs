# .clab

A collection of C exercises, experiments, and questionable decisions.

An attempt to understand C beyond making the compiler shut up.

Pointers. Memory. Data structures. Undefined behavior.

## Build

Requires CMake 3.20+ and a C compiler (duh).

```bash
cmake -S . -B build
cmake --build build
```

## Run

The default target demonstrates the tiny fixed-size arena allocator:

```bash
./build/clabs
```

Run the process-state exercise:

```bash
./build/process_exercise
```

Run the function-pointer exercise:

```bash
./build/function_pointers_exercise
```

On Windows, executables are typically located in `build/Debug/` or `build/Release/`
when using a multi-configuration generator such as Visual Studio.

## Project Structure

```text
.clab/
├── CMakeLists.txt
├── README.md
├── include/
│   └── mem_arena.h
├── src/
│   ├── main.c
│   └── mem_arena.c
└── exercises/
    ├── dynamic-array
    │   ├── dynmc_array.c
    │   └── heap_basic.c
    ├── process/
    │   ├── main.c
    │   └── process.c
    └── function-pointers/
        ├── main.c
        └── ptrfun.c
```

- `include/` — public headers shared by source files.
- `src/` — the main application and its implementation.
- `exercises/` — small, independently runnable learning exercises.

## Objectives

- Understand memory, not just allocate it.
- Learn pointers without questioning reality.
- Figure out what the machine actually does.
- Write code that works for the right reasons.
- Survive undefined behavior.

## Ground Rules

- Understand first. Memorize later.
- Every bug is a question waiting to be answered.
- If it compiles, that proves very little.
- If it runs, that proves even less.
- Undefined behavior is not a feature.

## Progress Log

Learning C, one mistake at a time.

Some experiments will work. Some will crash. Others will work perfectly for reasons nobody should trust.

That's the point.
