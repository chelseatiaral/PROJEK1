#include <iostream>

int main() {
    //Outer loop for rows 1 to 100
    for (int i = 1; i <=100; ++i) {
         if (i % 2 !=0)

        for (int j = 1; j <= (101 - i); ++j) {
            std::cout << i << " ";
        }
        std::cout << std::endl;
    }
    return 0;
}