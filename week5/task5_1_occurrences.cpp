#include <iostream>
#include <vector>

int main(){
    std::vector <int> v,v1;
    int n,t,s,S=0;
    std::cout<<"please enter n: "<<std::endl;
    std::cin>>n;
    for(int x=0; x<n; x++){
        std::cout<<"please enter a number: "<<std::endl;
        std::cin >>t;
        v. push_back(t);
    }

    std::cout<<"please enter s"<<std::endl;
    std::cin>>s;
for(int i=0; i<n; i++){
    if(v[i]==s){
        S++;
        v1. push_back(i);
    }
}
std::cout<<"there are "<< S << " occurrences of "<< s << " at indices: "<<std::endl;
for(int y=0; y<S; y++){
    std::cout<< v1[y]<<std::endl;
}

}