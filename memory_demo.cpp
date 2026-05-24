#include <iostream>
using namespace std;

int main() {
    int* numbers = new int[3];

    numbers[0] = 10;
    numbers[1] = 20;
    numbers[2] = 30;

    cout << "C++ dynamic array: ";
    for (int i = 0; i < 3; i++) {
        cout << numbers[i] << " ";
    }
    cout << endl;

    delete[] numbers;   // manual memory deallocation
    numbers = nullptr;  // prevents dangling pointer

    cout << "Memory manually freed using delete[]." << endl;

    return 0;
}
