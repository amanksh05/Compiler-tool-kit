#include<bits/stdc++.h>
using namespace std;
int main(){
    ifstream inputFile("test.txt");
    int compile_status = system("g++ solution.cpp -o solution.exe");
    ifstream solution_file("solution.exe");
    cout<<compile_status;
    if (!compile_status){
        cout<<"File compilation successfull" <<endl;
    }
    else{
        cout<<"File compilation failed"<<endl;
    }
    string line;
    while (getline(inputFile, line)){
        cout<< line <<endl;
    }
    inputFile.close();

}