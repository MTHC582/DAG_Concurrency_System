#ifndef ROUGH_BENCHMARK_HEADER
#define ROUGH_BENCHMARK_HEADER

#include <chrono>
#include <iostream>

struct RunTimer {
  using clock = std::chrono::steady_clock;

  clock::time_point start = clock::now();

  ~RunTimer() {
    std::chrono::duration<double, std::milli> timeElapsed =
        clock::now() - start;
    std::cerr << "RunTime: " << timeElapsed.count() << " ms\n";
  }
};

#endif
