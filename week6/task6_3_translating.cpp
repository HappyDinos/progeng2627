#include <iostream>
#include <cstdlib>
#include <vector>
#include <string>
#include <fstream>

void translate (const std::vector <std::string>&v1, const std::vector <std::string>& v2, std::vector <std::string>& out){
    
    for(int i=0; i<v1.size(); i++){
         bool search=false;
        for(int j=0; (j<v2.size())&&(!search); j=j+2){
            if (v1[i]==v2[j]){
                out.push_back(v2[j+1]);
                search=true;
            }
        } // USE BOOL to stop a loop yesss
        if(!search){
            out.push_back(v1[i]);
        }


    }
}

int main (){
    std::ifstream in1,in2;
    std::ofstream out;
    std::vector <std::string> IN1,IN2,OUT;

    in1.open("advertisment.txt");
    in2.open("translate.txt");

    if(!in1.is_open()&&!in2.is_open()){
        std::cout<<"error in opening file"<<std::endl;
        return EXIT_FAILURE;

    }
    std::string tmp;
    while(in1>>tmp){
        IN1.push_back(tmp);
    }
    in1.close();
    while(in2>>tmp){
        IN2.push_back(tmp);

    }
    in2.close();
    out.open("translating_ad.txt");
    translate(IN1,IN2,OUT);
    for(int i=0; i<OUT.size(); i++){
        out<<OUT[i]<<" ";
    }
    out.close();
}