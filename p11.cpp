#include <iostream>
using namespace std;

int removeValue(int* arr, int size, int val) {
    int* write = arr;
    for (int* read = arr; read < arr + size; read++) {
        if (*read != val) {
            *write++ = *read;
        }
    }
    return write - arr;
}

int main() {
    int size;
    cin >> size;
    int arr[size];
    for (int i = 0; i < size; i++) cin >> arr[i];
    int val;
    cin >> val;
    int newSize = removeValue(arr, size, val);
    for (int i = 0; i < newSize; i++) cout << arr[i] << " ";
    return 0;
}