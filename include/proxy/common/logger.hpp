#pragma once

#include <string>

using namespace std;

namespace proxy {

enum class LogLevel {
    DEBUG,
    INFO,
    WARN,
    ERROR
};

string level_to_string(LogLevel lvl);

} // namespace proxy
