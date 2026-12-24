# algorithms-cpp

My algorithm practice in modern C++ (C++23), solved without AI-written code. Each problem has its own folder with my solution, GoogleTest cases and notes on the approach and its time and space cost.

## Build and test (Ubuntu or WSL)

```
cmake -S . -B build -G Ninja -DCMAKE_BUILD_TYPE=Debug
cmake --build build
ctest --test-dir build --output-on-failure
```

## Problems

| # | Problem | Pattern | Time | Space |
|---|---|---|---|---|
