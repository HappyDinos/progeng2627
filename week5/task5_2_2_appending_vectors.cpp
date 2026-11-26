#include <iostream>
#include <vector>

void append_vectors(const std::vector<int>& vin1, const std::vector<int>& vin2, std::vector<int>& vout){
    for(int i=0; i<vin1.size();i++){
        vout.push_back(vin1[i]);
    }
    for(int t=0; t<vin2.size(); t++){
        vout.push_back(vin2[t]);
    }
}  

int main(){
    std::vector <int> v1,v2,vout;
    v1.push_back(14);
    v1.push_back(15);
    v1.push_back(2);
    v1.push_back(1122);
    v1.push_back(10);
    v1.push_back(1);
    v1.push_back(211);
    v2.push_back(21);
    v2.push_back(21);
    v2.push_back(22);
    append_vectors(v1,v2,vout);
    for(int i=0; i<vout.size(); i++){
    std::cout<<vout[i]<<std::endl;
    }
}