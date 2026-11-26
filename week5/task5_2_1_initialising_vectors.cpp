#include <iostream>
#include <vector>
#include <cmath>

double sum_vector(const std::vector <double>& vin){
    double sum =0;
    for (int i=0; i< vin.size();i++){
        sum=sum+vin[i];
    }
    return sum;
W
}
int main(){
    std::vector<double> v{3,0.5,-1};
    double expected_sum =2.5;
    //using == to compare here is
    //can be represented as an app
    std::cout<< (std::abs(sum_vector(v))-expected_sum)<<std::endl;
    //test will be passed if we see a 0 or a very small number
    v= {2, -1.1, 7, -1.5};
    expected_sum = 6.4;
    std::cout << (std::abs(sum_vector(v))-expected_sum)<<std::endl;

}