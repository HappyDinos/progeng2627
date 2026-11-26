#include <iostream>
#include <vector>

int min_vector_element (const std::vector <double>& vin){
    double location=-1;
    if(vin.size()!=0){
        double min=vin[0];
        location=0;
    for(int t=0; t<vin.size(); t++){
        if(vin[t]<min){
            min=vin[t];
            location=t;
        }
    }
    }
   
    return location;

}
int main(){
    std::vector <double> v;
  
    std::cout<< min_vector_element(v)<<std::endl;
}