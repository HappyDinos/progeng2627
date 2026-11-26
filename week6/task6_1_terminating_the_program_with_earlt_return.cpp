#include <iostream>
#include <fstream>
#include <cstdlib> //cstdlib for EXIT_FAILURE
#include <string>
int main(){
    std::string eee;    
    std::ifstream infile;
    std::cin>>eee;
    infile.open(eee);

if(!infile.is_open()){
    //if the file is not open

    std::cout << "error opening file" << std::endl;
    return EXIT_FAILURE;
}
int tmp;
while(infile>>tmp){
    //the program stores a value into temp, if successful, 
    //returns a success msg 1, or unsuccessful msg 0
    std::cout<<tmp<<std::endl;

}
infile.close();
}