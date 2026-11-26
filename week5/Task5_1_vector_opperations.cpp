//programming in structured programming is sometimes described as:
//program = algorithm + data structure
// and algorithm = sequential execution + conditionals + loops
// most used data structure is a VECTOR


#include <iostream>
#include <vector>

int main() {
    std::vector <int> v;
// declare -> <the type>
//each cell of the vector is empty
//v:[]
v .push_back (10);
// means add 10 to vector
// -> v:[10]
v.push_back(20);
// now v:[10,20]
//elements can be *indexed* -> []
 // v:
//up to N-1
    // value: |10|20|
    // index: | 0| 1|
std::cout << v[0] <<std::endl;
// this would print 10
std::cout << v[1] <<std::endl;
//this would print 20
v[0]=15;
std::cout<< v[0] <<std::endl;
std::cout<<v.at(1)<<std::endl;
//need to declare a cell to index
std::cout << v.size () << std::endl;
//this prints the n cells of the vector
//aka the size 


}
