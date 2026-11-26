#include <iostream>
#include <fstream> //need for working with .txt


int main(){
    std::ifstream infile; //object that will rep the .txt

    infile.open ("input.txt");
    // associate infile to the file 
    if(infile.is_open()){
        int tmp;
        int sum=0;
        while(infile >> tmp){
    sum= tmp+ sum;
            std::cout<<tmp<<std::endl;
        }
         std::cout<< sum << std::endl;
        infile.close();
    }
    else{
        std::cout<<"error opening file"<<std::endl;
    }

}