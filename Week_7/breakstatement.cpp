#include <iostream>
#include <string>

using namespace std;

int count = 0;

int main() {

    while(count++ < 10) {
        cout << count << endl;
        if(count == 5) {
            break;
        }
    }
    return 0;
}