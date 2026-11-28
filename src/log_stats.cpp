#include "log_stats.h"

bool record_level(LogStats& stats, const std::string& level)
{
    if(level == "INFO")
        ++stats.info;
    else if(level == "WARN")
        ++stats.warn;
    else if(level == "ERROR")
        ++stats.error;
    else
        return false;
    
    return true;
}
