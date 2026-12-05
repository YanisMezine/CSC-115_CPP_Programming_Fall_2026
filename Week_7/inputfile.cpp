#include <iostream>
#include <fstream>
#include <string>

using namespace std;

string file1 = "testingfile1.txt";

int main(){
    ifstream inputfile;
    inputfile.open(file1);

    string txt = "this is an input";

    inputfile >> txt;

    inputfile.close();

    return 0;
}