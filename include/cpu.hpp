#pragma once
#include <cstdint>

struct CpuStats {
  double totalUsage = 0.0;
  double userUsage = 0.0;
  double kernelUsage = 0.0;
  double idleUsage = 0.0;
};

class Cpu {
public:
  CpuStats update();

private:
  uint64_t prevIdle_ = 0;
  uint64_t prevKernel_ = 0;
  uint64_t prevUser_ = 0;

};