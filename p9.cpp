#include <iostream>
using namespace std;

void avg(const double* arr, int size, double* result) {
    double sum = 0;
    for (int i = 0; i < size; i++) {
        sum += *(arr + i);
    }
    *result = sum / size;
}

int main() {
    int size;
    cin >> size;
    double arr[size];
    for (int i = 0; i < size; i++) {
        cin >> arr[i];
    }
    double result;
    avg(arr, size, &result);
    cout << result;
    return 0;
}