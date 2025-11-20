#include <iostream>
using namespace std;

int countValid(int** arr, int size) {
    int count = 0;
    for (int i = 0; i < size; i++) {
        if (*(arr + i) != nullptr) {
            count++;
        }
    }
    return count;
}

int main() {
    int size;
    cin >> size;
    int* arr[size];
    for (int i = 0; i < size; i++) {
        int val;
        cin >> val;
        if (val == 0) {
            arr[i] = nullptr;
        } else {
            arr[i] = new int(val);
        }
    }
    cout << countValid(arr, size);
    return 0;
}