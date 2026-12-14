#include <cpu.hpp>
#include <monitor.hpp>

#include <chrono>
#include <iostream>
#include <thread>

int main() {
  Cpu cpu;
  Monitor monitor;
  while (true) {
    monitor.printCpus(cpu.update());
    std::this_thread::sleep_for(std::chrono::seconds(1));
    system("cls");
  }
  return 0;
}