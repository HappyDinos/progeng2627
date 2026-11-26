#include <iostream>
#include <fstream>

int main(){
    std::ifstream infile;
    // we declare the object taht will represent the text file
infile.open ("input.txt");

if(infile.is_open()){
    //similar to std::cin

    int tmp;

    infile >> tmp;
    //reads the file and puts it into tmp
    //will read the first number
    std::cout << tmp <<std::endl;

    infile >> tmp;
        std::cout << tmp << std::endl;
        //this will read and print the second
        //number
        infile >> tmp;
        std::cout << tmp << std::endl;
        infile >> tmp;
        std::cout << tmp << std::endl;
    infile.close(); 
        // we close the file when we are done


}
else{
    std::cout<<"error opening file" <<std::endl;
}


}