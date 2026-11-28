#include "log_parser.h"

std::string parse_log_file(const std::string& line)
{
    if(line.starts_with("INFO")){
        return "INFO";
    }
    else if(line.starts_with("WARN")){
        return "WARN";
    }
    else if(line.starts_with("ERROR")){
        return "ERROR";
    }
    else{
        return "";
    }
}
