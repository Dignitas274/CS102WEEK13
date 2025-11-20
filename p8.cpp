#include <iostream>
using namespace std;

void reverseArr(int** arr, int size) {
    int* temp = new int[size];
    for (int i = 0; i < size; i++) {
        temp[i] = *(*arr + size - 1 - i);
    }
    for (int i = 0; i < size; i++) {
        *(*arr + i) = temp[i];
    }
    delete[] temp;
}

int main() {
    int size;
    cin >> size;
    int* arr = new int[size];
    for (int i = 0; i < size; i++) {
        cin >> arr[i];
    }
    reverseArr(&arr, size);
    for (int i = 0; i < size; i++) {
        cout << arr[i];
    }
    delete[] arr;
    return 0;
}