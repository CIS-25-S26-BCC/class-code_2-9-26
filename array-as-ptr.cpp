#include <iostream>

void changeFirstValue(int * numArray) {
    numArray[0] = 100; 
}


void printAllValues(int * numArray, int size) {
    for(int x = 0; x < size; x++) {
        std::cout << numArray[x] << std::endl;
    }
}

int main() {
    int myArray[5] = {3,6,8,9,1};

    // std::cout << myArray[0] << std::endl;

    printAllValues(myArray, 5);

    changeFirstValue(myArray);

    printAllValues(myArray, 5);

    return 0;
}
