#include "monitor.hpp"

#include <iomanip>
#include <iostream>
#include <string>

const std::string COLOR_RED = "\033[31m";
const std::string COLOR_YELLOW = "\033[33m";
const std::string COLOR_GREEN = "\033[32m";
const std::string COLOR_RESET = "\033[0m";

std::string chooseColor(double usage) {
  if (usage >= 80)
    return COLOR_RED;
  if (usage >= 50)
    return COLOR_YELLOW;
  return COLOR_GREEN;
}

std::string usageBar(double usage) {
  std::string updatedUsage = "[";
  int i = 0;
  std::string color = chooseColor(usage);
  while (i < 100) {
    i < usage ? updatedUsage += (color + "#" + COLOR_RESET)
              : updatedUsage += "-";
    i += 10;
  }
  updatedUsage += "] ";
  return updatedUsage;
}

void Monitor::printCpus(CpuStats cpu) {
  std::cout << std::fixed << std::setprecision(1);

  std::cout << std::setw(15) << "CPU Usage: " << usageBar(cpu.totalUsage)
            << cpu.totalUsage << " %" << std::endl;
  std::cout << std::setw(15) << "Kernel Usage: " << usageBar(cpu.kernelUsage)
            << cpu.kernelUsage << " %" << std::endl;
  std::cout << std::setw(15) << "Idle Usage: " << usageBar(cpu.idleUsage)
            << cpu.idleUsage << " %" << std::endl;
  std::cout << std::setw(15) << "User Usage: " << usageBar(cpu.userUsage)
            << cpu.userUsage << " %" << std::endl;
}