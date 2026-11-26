#include <iostream>
#include <fstream>
#include <cstdlib>
#include <vector>
#include <string>

int search_vector (std::string s, const std::vector <std::string> & vin){
   
    for(int i=0; i<vin.size(); i++){
       if( s==vin[i]){
         return i;
       }
    }
    return -1;
}

void union_vector (const std::vector <std::string> & vin1, const std::vector <std::string> &vin2, std::vector <std::string> &vout){
    std::string tmp;
    int t=0;
    for(int i=0; i<vin1.size(); i++){
        tmp=vin1[i];
       t=search_vector(tmp,vin2);
       if(t==-1){
vout.push_back(tmp);
       }
    }
    for(int o=0; o<vin2.size(); o++ ){
        vout.push_back(vin2[o]);
    }
    }

void intersection_vector (const std::vector <std::string>& vin1, const std::vector <std::string> &vin2, std::vector <std::string>&vout){
    std::string tmp;
    int t=0;
    for(int i=0; i<vin1.size(); i++){
     tmp=vin1[i];
    t= search_vector(tmp,vin2);
        if(t!=-1){
            vout.push_back(vin2[t]);
        }
    }
}

int main(){
    std::ifstream infile1, infile2;
    std::ofstream outfile1, outfile2;
    std::vector <std::string> in1,in2,out1,out2;

    infile1.open("warehouse1.txt");
    infile2.open("warehouse2.txt");
    if((!infile1.is_open())&&(!infile2.is_open())){
        std::cout<<"error in opening both files"<<std::endl;
        return EXIT_FAILURE;
    }
    std::string tmp;
    
while(infile1>>tmp){
 in1.push_back(tmp);
}
    infile1.close();

    while(infile2>>tmp){
in2.push_back(tmp);
}
    infile2.close();


outfile1.open("union.txt");
    union_vector(in1,in2,out1);
for(int i=0; i<out1.size(); i++){
    outfile1<<out1[i]<<std::endl;
}
outfile1.close();
    


intersection_vector(in1,in2,out2);
outfile2.open("intersection.txt");
for(int x=0; x<out2.size();x++){
    outfile2<<out2[x]<<std::endl;
}
outfile2.close();
}