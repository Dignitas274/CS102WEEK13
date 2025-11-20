#include <iostream>
using namespace std;

int sum2D(int** m, int r, int c) {
    int sum = 0;
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            sum += *(*(m + i) + j);
        }
    }
    return sum;
}

int main() {
    int r, c;
    cin >> r >> c;
    int** m = new int*[r];
    for (int i = 0; i < r; i++) {
        m[i] = new int[c];
        for (int j = 0; j < c; j++) {
            cin >> m[i][j];
        }
    }
    cout << sum2D(m, r, c);
    return 0;
}