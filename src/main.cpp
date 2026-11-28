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

    std::string line;

    while(std::getline(input,line)){
        std::cout << line << '\n';
    }

    return 0;
}
