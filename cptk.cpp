#include<bits/stdc++.h>
using namespace std;
int main(){
    ifstream inputFile("input.txt");
    ifstream solution_file("solution.exe");
    int compile_status = system("g++ solution.cpp -o solution.exe");
    ifstream tc("input.txt");
    if (compile_status == 0) {
        cout << "Compilation successful" << endl;
        string line;
        while(getline(tc,line)){

        }
        system("solution.exe < input.txt > user_output.txt");
        cout << "Program executed, output stored in user_output.txt" << endl;
    } else {
        cout << "Compilation failed" << endl;
    }
    ifstream expected("expected_output.txt");
    string inputLine, expectedLine;
    int testCase = 1;
    bool allPassed = true;
    ofstream out("user_output.txt");

    while (getline(inputFile, inputLine) && getline(expected, expectedLine)) {
        ofstream tempIn("temp_input.txt");
        tempIn << inputLine << endl;
        tempIn.close();
        system("solution.exe < temp_input.txt > temp_output.txt");
        ifstream tempOut("temp_output.txt");
        string userLine;
        getline(tempOut, userLine);
        tempOut.close();
        out<<userLine<<"\n";
        if (userLine == expectedLine) {
            cout << "Test case " << testCase << ": Passed\n";
        } else {
            cout << "Test case " << testCase << ": Failed"
                << " (Expected: " << expectedLine
                << ", Got: " << userLine << ")\n";
            allPassed = false;
        }

        testCase++;
    }
}