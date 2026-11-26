#include <iostream>
#include <vector>

int search_vector(int n,const std::vector <double>&vin){
    int searcher=-1;
    for(int t=0; t<vin.size(); t++){
        if((vin[t]-n)==0){
            searcher=t;
            return searcher;
        }
        
      
    }
    return searcher;
}
int main(){
    std::vector <double> v;
    int n;
    std::cin>>n;
  v. push_back(1);
  v. push_back(12);
  v. push_back(55);
  v. push_back(2);
  v. push_back(10);
  v. push_back(11);
  v. push_back(51);
  v. push_back(10);
    std::cout<< search_vector(n,v)<<std::endl;
}