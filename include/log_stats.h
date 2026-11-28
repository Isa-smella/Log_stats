#ifndef LOG_STATS_H
#define LOG_STATS_H
#include <string>
struct LogStats{
    int info{0};
    int warn{0};
    int error{0};
};

bool record_level(LogStats& stats, const std::string& level);

#endif
