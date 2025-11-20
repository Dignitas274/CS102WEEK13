#include <iostream>
using namespace std;

bool identical(const int* a, int** bptr, int size) {
    int* b = *bptr;
    for (int i = 0; i < size; i++) {
        if (*(a + i) != *(b + i)) {
            return false;
        }
    }
    return true;
}

int main() {
    int size;
    cin >> size;
    int a[size], b[size];
    for (int i = 0; i < size; i++) cin >> a[i];
    for (int i = 0; i < size; i++) cin >> b[i];
    int* bptr = b;
    cout << identical(a, &bptr, size);
    return 0;
}