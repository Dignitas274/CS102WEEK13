#include <iostream>
using namespace std;

void mergeSorted(const int* a, int n, const int* b, int m, int* out) {
    int i = 0, j = 0, k = 0;
    while (i < n && j < m) {
        if (*(a + i) < *(b + j)) {
            *(out + k++) = *(a + i++);
        } else {
            *(out + k++) = *(b + j++);
        }
    }
    while (i < n) {
        *(out + k++) = *(a + i++);
    }
    while (j < m) {
        *(out + k++) = *(b + j++);
    }
}

int main() {
    int n, m;
    cin >> n;
    int a[n];
    for (int i = 0; i < n; i++) cin >> a[i];
    cin >> m;
    int b[m];
    for (int i = 0; i < m; i++) cin >> b[i];
    int out[n + m];
    mergeSorted(a, n, b, m, out);
    for (int i = 0; i < n + m; i++) cout << out[i];
    return 0;
}