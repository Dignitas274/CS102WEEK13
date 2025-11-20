#include <iostream>
using namespace std;

void setToHundred(int** p) {
    **p = 100;
}

int main() {
    int num;
    cin >> num;
    int* ptr = &num;
    setToHundred(&ptr);
    cout << num;
    return 0;
}