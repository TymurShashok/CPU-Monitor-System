#include <cpu.hpp>

#include <windows.h>

uint64_t FileTimeToUint64(const FILETIME &ft) {
  ULARGE_INTEGER time;
  time.LowPart = ft.dwLowDateTime;
  time.HighPart = ft.dwHighDateTime;
  return time.QuadPart;
}

CpuStats Cpu::update() {

  FILETIME idleTime{};
  FILETIME kernelTime{};
  FILETIME userTime{};

  CpuStats stats;

  if (GetSystemTimes(&idleTime, &kernelTime, &userTime)) {
    const uint64_t currentIdle = FileTimeToUint64(idleTime);
    const uint64_t currentKernel = FileTimeToUint64(kernelTime);
    const uint64_t currentUser = FileTimeToUint64(userTime);

    const uint64_t idleDiff = currentIdle - prevIdle_;
    const uint64_t kernelDiff = currentKernel - prevKernel_;
    const uint64_t userDiff = currentUser - prevUser_;

    prevIdle_ = currentIdle;
    prevKernel_ = currentKernel;
    prevUser_ = currentUser;

    const uint64_t total = kernelDiff + userDiff;
    const uint64_t activeDiff = total - idleDiff;
    const uint64_t kernelActive = kernelDiff - idleDiff;

    double dTotal = static_cast<double>(total);
    stats.totalUsage = (activeDiff / dTotal) * 100.0;

    stats.userUsage = (userDiff / dTotal) * 100.0;
    stats.kernelUsage = (kernelActive / dTotal) * 100.0;
    stats.idleUsage = (idleDiff / dTotal) * 100.0;
  }
  return stats;
}