#include <fstream>
#include <iostream>
#include <string>
#include "log_parser.h"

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

    int info_count{0};
    int warn_count{0};
    int error_count{0};

    std::string line;
    int line_number = 0;
    while(std::getline(input, line)){
        ++line_number;
        const std::string level{parse_log_file(line)};
        if(level == "INFO"){
            ++info_count;
        }
        else if(level == "WARN"){
            ++warn_count;
        }
        else if(level == "ERROR"    ){
            ++error_count;
        }
        else{
            std::cerr <<"第 "<<line_number<<"行格式错误："<<line<<"\n";
            return 1;
        }
    }

    std::cout << "INFO: " << info_count << '\n';
    std::cout << "WARN: " << warn_count << '\n';
    std::cout << "ERROR: " << error_count << '\n';

    return 0;
}

