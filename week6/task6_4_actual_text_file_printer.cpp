#include <iostream>
#include <fstream>
#include <cstdlib>
#include <string>
int main(int argc, char* argv[]){
    std::ifstream infile;
    std::string tmp;
    infile.open(argv[1]);
    if(!infile.is_open()){
        std::cout<<"error opening file"<<std::endl;
        return EXIT_FAILURE;
    }
while(infile>>tmp){
    std::cout<<tmp<<std::endl;
}
}