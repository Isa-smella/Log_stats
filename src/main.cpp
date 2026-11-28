#include <fstream>
#include <iostream>
#include <string>

int main(int argc, char* argv[])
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
    while(std::getline(input, line)){
        if(line.starts_with("INFO")){
            ++info_count;
        }
        else if(line.starts_with("WARN")){
            ++warn_count;
        }
        else if(line.starts_with("ERROR")){
            ++error_count;
        }
    }

    std::cout << "INFO: " << info_count << '\n';
    std::cout << "WARN: " << warn_count << '\n';
    std::cout << "ERROR: " << error_count << '\n';

    return 0;
}

