#include <iostream>
#include <vector>

void filter_v(const std::vector<double>& vin, double t, std::vector<double>& vout){
    // one is pass by const reference, one is a double, one is a pass by reference.
//values less than t will be push_back() into vout
for(int i=0; i<vin.size(); i++){
    if(vin[i]<t){
        vout.push_back(vin[i]);
    }

}

}

int main(){
    double t=10;
   std::vector <double> vin,vout;
   vin.push_back(12);
   vin.push_back(121);
   vin.push_back(1);
   vin.push_back(0);
   vin.push_back(2);
   vin.push_back(3);
   vin.push_back(1);
   vin.push_back(4);
   vin.push_back(12);
   vin.push_back(12);
   filter_v(vin,t,vout);
   for(int i=0; i<vout.size(); i++){
    std::cout<<vout[i]<<std::endl;
   }


}