# algorithms-cpp

My algorithm practice in modern C++ (C++23), written without AI-generated code. Each problem has its own folder with my solution, GoogleTest cases, and notes on every attempt, the approach and its time and space cost.

## Build and test (Ubuntu or WSL)

```
cmake -S . -B build -G Ninja -DCMAKE_BUILD_TYPE=Debug
cmake --build build
ctest --test-dir build --output-on-failure
```

## Problems

Unaided = accepted with no hints and no solution watched.

| # | Problem | Difficulty | Pattern | Attempts | Unaided | Last solved |
|---|---------|------------|---------|----------|---------|-------------|

## How I practise

1. Tests first, from the problem's examples plus my own edge cases.
2. 25 minutes without help, then compare with a reference explanation.
3. Every attempt is a commit and a row in the problem's NOTES.md.
4. Anything I needed help with goes in [REVIEW.md](REVIEW.md) and gets re-solved from a blank file after 3 days, then 7 days.
