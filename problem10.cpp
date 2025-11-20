#include <iostream>
using namespace std;

void mergeSorted(const int* a, int n, const int* b, int m, int* out) {
    const int* pa = a;
    const int* pb = b;
    int* po = out;

    const int* aEnd = a + n;
    const int* bEnd = b + m;

    while (pa < aEnd && pb < bEnd) {
        if (*pa < *pb) {
            *po = *pa;
            pa++;
        } else {
            *po = *pb;
            pb++;
        }
        po++;
    }

    while (pa < aEnd) {
        *po = *pa;
        pa++;
        po++;
    }

    while (pb < bEnd) {
        *po = *pb;
        pb++;
        po++;
    }
}
int main() {
    int n, m;
    cout<<"Enter the sizes od arrays: ";
    cin >> n >> m;

    int a[n];
    cout<<"Enter elements of first array: ";
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    int b[m];
    cout<<"Enter elements of second array: ";
    for (int i = 0; i < m; i++) {
        cin >> b[i];
    }
    int out[n+m];
    mergeSorted(a, n, b, m, out);

    int total = n + m;
    for (int i = 0; i < total; i++) {
        cout << out[i] << " ";
    }
    cout << endl;
    return 0;
}