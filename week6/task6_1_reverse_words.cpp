#include <iostream>
#include <fstream>
#include <cstdlib>
#include <vector>
#include <string>


int main(){
    std::ifstream infile;
    infile.open ("input_text.txt");

    std::vector <std::string> v;
    if(!infile.is_open()){
        std::cout << "error opening file"<< std::endl;
        return EXIT_FAILURE;
    }
    std::string tmp;
    while(infile >> tmp){
        v.push_back(tmp);

    }
    infile.close();
    for( int i=v.size()-1; i>=0; i=i-1){
        // so a size of n
        // has locations of 0 to n-1
        // we must sstart from i to 0
        std::cout<<v[i]<<std::endl;
    }
}