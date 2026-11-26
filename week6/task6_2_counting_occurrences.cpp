#include <iostream>
#include <fstream>
#include <vector>
#include <cstdlib>
#include <string>
int word_count (const std::string & s, const std::vector <std::string>&v){
   int x=0;
    for(int i=0; i<v.size(); i++){
        if(s==v[i]){
            x++;
        }
    }
    return x;
}

int main(){
    std::ifstream in1,in2;
    std::vector <std::string> IN1, IN2;
    in1.open("text.txt");
    in2.open("words.txt");
    
    if(!in1.is_open()||!in2.is_open()){
        std::cout<<"error in opening file";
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
        std::ofstream outfile;
        outfile.open("count.txt");
        if(!outfile.is_open()){
            std::cout<<"error in opening output file";
            return EXIT_FAILURE;
        }
    int x=0;
    std::string tmp2;
    for(int i=0; i<IN2.size();i++){
        tmp2=IN2[i];
       x= word_count(tmp2,IN1);
        outfile<< tmp2<<": "<< x <<std::endl;
    }
    outfile.close();

}