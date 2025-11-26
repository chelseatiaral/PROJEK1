#include <iostream>
using namespace std;

int main() {
    int i = 1;

    //do...while loop from 1 to 100
    do {
        if (i % 2 !=0)
        cout << i << " ";
        ++i;
    }
    while (i <= 100);

    return 0;
}