#include "../utils/RoughBenchmark.h"

void func() {
  RunTimer timer;
  for (int i = 0; i < 10000000; ++i) {
  }
  return;
}

int main() {
  func();
  return 0;
}
