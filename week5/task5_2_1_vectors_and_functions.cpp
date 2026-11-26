#include<iostream>
#include <vector>

double sum_vector (std::vector<double> vin){
    double sum = 0;
    for (int i =0; i < vin.size(); i++){
        sum = sum + vin[i];
    }
    return sum;

}

int main(){
    std::vector<double> v;
    int n,temp;
        std::cout<< "how many elements would you like to enter? "<<std::endl;
        std::cin>> n;
        std::cout<< "please enter the elements: "<<std::endl;

        for(int t=0; t<n; t++){
            std::cin>>temp;
            v. push_back(temp);
            
        }
    std::cout<<"the sum is " << sum_vector(v) <<std::endl;
}