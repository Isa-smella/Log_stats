#include <fstream>
#include <iostream>
#include <string>
#include "log_parser.h"
#include "log_stats.h"

int main(int argc, char* argv[]) //argument count and argument vector
{
    if(argc !=2){
        std::cerr << "用法： log_stats <日志文件路径>\n";
        return 1;
    }

    std::ifstream input{argv[1]};

    if(!input){
        std::cerr <<"无法打开文件:" << argv[1] << '\n';
        return 1;
    }

    LogStats stats{};

    std::string line;
    int line_number = 0;
    while(std::getline(input, line)){
        ++line_number;
        const std::string level{parse_log_file(line)};
        
        if (!record_level(stats, level)) {
        std::cerr << "第 " << line_number
              << " 行格式错误：" << line << '\n';
        return 1;
        }
    }
    std::cout << "INFO: " << stats.info << '\n';
    std::cout << "WARN: " << stats.warn << '\n';
    std::cout << "ERROR: " << stats.error << '\n';

    return 0;
}

