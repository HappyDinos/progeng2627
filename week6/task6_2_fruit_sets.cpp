#include <iostream>
#include <fstream>
#include <cstdlib>
#include <vector>
#include <string>

int search_vector(std::string s, const std::vector<std::string>& vin){
     int x=0;
     int tmp2;
        for(int i2=0; i2<vin.size();i2++){
           
            tmp2=vin[i2];
            if(s!=tmp2){
                x++;
            }
            if(x==vin.size()){
                return x;
            }

        }
        return -1;
}






void union_vector (const std::vector<std::string>& vin1, const std::vector<std::string>& vin2, std::vector<std::string>&vout){
std::string tmp1,tmp2;

    for(int i1=0; i1<vin1.size(); i1++){
        tmp1=vin1[i1];
         int x=0;
        for(int i2=0; i2<vin2.size();i2++){
           
            tmp2=vin2[i2];
            if(tmp1!=tmp2){
                x++;
            }
            if(x==vin2.size()){
                vout.push_back(vin1[i1]);
            }

        }
    }
    for(int n=0;n<vin2.size();n++){
        tmp2=vin2[n];
        vout.push_back(tmp2);
    }
}
void intersection_vector(const std::vector<std::string>&vin1, const std::vector <std::string>&vin2, std::vector <std::string>&vout){
   std::string tmp1,tmp2;
    for (int i1=0; i1<vin1.size();i1++){
        tmp1=vin1[i1];
        for(int i2=0; i2<vin2.size(); i2++){
        tmp2=vin2[i2];
        if(tmp1==tmp2)
        vout.push_back(tmp1);
        }

    }
}




int main(){

}