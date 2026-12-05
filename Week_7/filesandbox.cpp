#include <iostream>
#include <fstream>

using namespace std;

const int val = 1000;

ofstream outputfile;

int main(){
    outputfile.open("output.txt");
    outputfile << "I like to Program in C++" <<endl;
    outputfile << "The bootcamp cost me about $" << val << endl;

    outputfile.close();

    return 0;
}