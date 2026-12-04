#include <chrono>
#include <iostream>
#include <thread>

int main(int argc, char **argv) {
  int sec = std::stoi(argv[1]);

  auto START = std::chrono::high_resolution_clock::now();
  std::cerr << "Starts\n";

  const std::chrono::seconds custom_seconds = std::chrono::seconds(sec);
  std::this_thread::sleep_for(custom_seconds);

  auto FINISH = std::chrono::high_resolution_clock::now();
  std::cerr << "Finish\n";

  auto dur = FINISH - START;
  std::cout << std::chrono::duration_cast<std::chrono::nanoseconds>(dur).count()
            << " nano seconds" << "\n";

  return 0;
}
