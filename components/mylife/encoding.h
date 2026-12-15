#pragma once

#include "esphome/core/defines.h"

#ifdef USE_MYLIFE

#include <chrono>
#include <string>

namespace esphome {
namespace mylife {

  // An instant as the bus carries it: milliseconds counted from the Unix
  // epoch, which is system_clock's epoch. Milliseconds in an int64 reach
  // past year 290000 either way, and they are also what a browser reads as
  // a date, so the UI needs no scaling.
  using timestamp = std::chrono::time_point<std::chrono::system_clock, std::chrono::milliseconds>;

  class Encoding {
  public:
    static std::string read_string(const std::string &buffer);
    static std::string write_string(const std::string &value);

    static bool read_bool(const std::string &buffer);
    static std::string write_bool(bool value);

    static uint8_t read_uint8(const std::string &buffer);
    static std::string write_uint8(uint8_t value);

    static int8_t read_int8(const std::string &buffer);
    static std::string write_int8(int8_t value);

    static uint32_t read_uint32(const std::string &buffer);
    static std::string write_uint32(uint32_t value);

    static int32_t read_int32(const std::string &buffer);
    static std::string write_int32(int32_t value);

    static int64_t read_int64(const std::string &buffer);
    static std::string write_int64(int64_t value);

    static float read_float(const std::string &buffer);
    static std::string write_float(float value);

    static timestamp read_datetime(const std::string &buffer);
    static std::string write_datetime(timestamp value);
  };

}  // namespace mylife
}  // namespace esphome

#endif  // USE_MYLIFE
