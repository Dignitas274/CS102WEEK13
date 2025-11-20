#include <iostream>
using namespace std;

void printIfValid(int* p) {
    if (p == nullptr) {
        cout << "null";
    } else {
        cout << *p;
    }
}

int main() {
    int x;
    char ch;
    cin >> x >> ch;
    int* p1 = &x;
    int* p2 = nullptr;
    printIfValid(p1);
    cout << ", ";
    printIfValid(p2);
    return 0;
}