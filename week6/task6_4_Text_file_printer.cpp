#include <iostream>
#include <string>
#include<fstream>
#include <cstdlib>
int main(int argc, char* argv[]){
    //argc == number of command line arguements (how many words)
    // (the arguements in that line) (number the words)
    //argv == array of c-style strings
    //we'll see what
    for(int i=1; i<argc; i++){
        std::ifstream infile;
        infile.open(argv[i]);
            if(!infile.is_open()){
                std::cout<<argv[i]<<std::endl;
                
            }
            std::string tmp;
            while(infile>>tmp){
                std::cout<<tmp<<std::endl;
            }
        //so argc counbts how many there are, argv stores which number is which word
    }
}