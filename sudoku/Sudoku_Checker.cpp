#include <iostream>
#include <string>
#include <cmath>
#include <cstdlib>
#include <fstream>
#include <vector>

int twod_to_oned(int row, int col, int rowlen){
    return row*rowlen+col;
}

int mfind(int n, const std::vector<int>&v){
    int out=-1;
    for(int i=0; i<v.size(); i++){
        if(v[i]==n){
            return i;
        }
    }
    return out;
}
bool check_sequence (const std::vector <int>&v){
    bool out= false;
    for(int i=1; i<=v.size(); i++){
        if(mfind(i,v)!=-1){
            out=true;
        }
         else{ 
            out=false;
            return out;
         }
    }
    return out;
}

void get_row(int r, const std::vector<int>& in, std::vector <int>& out){
    int rowlen,col,n;
    rowlen= sqrt(in.size());
    col=0;
    n=twod_to_oned(r,col,rowlen);
    for(int i=n; i<n+rowlen; i++){
        out.push_back(in[i]);
    }
}

void get_col(int c, const std::vector <int> & in, std::vector<int> & out){
    int rowlen,row, n;
    rowlen =sqrt(in.size());
    row=0;
    n=twod_to_oned(row,c,rowlen);
    for(int i=n; i<in.size(); i=i+rowlen){
        out.push_back(in[i]);
    }
}

void get_subsq(int subs, const std::vector<int>& in,std::vector<int>& out){
    int rowlen,row,col,subslen;
    rowlen=sqrt(in.size());
    subslen=sqrt(rowlen);
    row=(subs/subslen)*subslen;
    col=(subs%subslen)*subslen;
    for(int i=row; i<row+subslen; i++){
        for(int j=col;j<col+subslen; j++){
            out.push_back(in[twod_to_oned(i,j,rowlen)]);
        }
    }
}

bool valid_sudoku(const std::vector<int>&g){
    int side = std::sqrt(g.size());
    std::vector<int> seq;
    for (int i=0; i<side; i++){
        seq.clear();
        get_row(i,g,seq);
        if(!check_sequence(seq)){
            return false;
        }
    }

    for (int i=0; i<side; i++){
        seq.clear();
        get_col(i,g,seq);

        if(!check_sequence(seq)){
            return false;
        }
    }

    for(int i=0; i<side; i++){
        seq.clear();
        get_subsq(i,g,seq);
        if(!check_sequence(seq)){
            return false;
        }
    }
    return true;
}


int main(int argc, char* argv[]){
    if(argc !=2){
        std::cout<<"one arguement is needed"<<std::endl;
        return EXIT_FAILURE;
    }
    std::vector<int> s;
    std::ifstream infile;
    infile.open(argv[1]);

    if(!infile.is_open()){
        std::cout<<"error in opening file"<<std::endl;
        return EXIT_FAILURE;
    }
    int tmp;
    while(infile>>tmp){
        s.push_back(tmp);
    }
    infile.close();
    int side = std::sqrt(s.size());

    for(int i=0; i<side; i++){
        for(int j=0; j<side; j++){
        std::cout<<s[twod_to_oned(i,j,side)]<<" ";
    }
    std::cout<<std::endl;
}
bool valid= valid_sudoku(s);
if(valid){
    std::cout<<"valid"<<std::endl;
}
else{
    std::cout<<"not valid"<< std::endl;
}
}
