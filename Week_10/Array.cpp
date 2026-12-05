#include <iostream>
#include <string>
#include <cmath>

using namespace std;
const int Size = 5;

int number[] = {78, 56, 3, 8, 89};

int main(){

    int count = 0;
    for(int val:number){
        cout << "My value at the index " << count << " is: " << val << endl;
        count++;
    }
    
}
