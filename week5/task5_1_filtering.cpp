#include <iostream>
#include <vector>

int main(){
    int n,t;
    std::vector <int> v;
int temp;
        std::cout<<"please type in a number n"<<std::endl;
        std::cin>>n;
        std::cout<<"type in "<< n << " numbers"<<std::endl;

    for(int i=0; i<n; i++){ 
        std::cin>>temp;
        v. push_back(temp);
         }
    std::cout<< "type in a number, everything greater than this number will not be printed."<<std::endl;
    std::cin>>t;

    for(int x=0; x<n; x++){
        if(v[x]<t){
            std::cout<<v[x]<<std::endl;
        }
    }
}