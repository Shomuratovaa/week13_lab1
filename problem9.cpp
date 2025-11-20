#include <iostream>
using namespace std;

void avg(const double* arr, int size, double* result) {
    double sum= 0;
    for (int i = 0; i < size; i++) {
        sum+= arr[i];
    }
    *result = sum/size;
}
int main() {
    int size;
    cout<<"Enter the size of array: ";
    cin >> size;
    double arr[size];
    cout<<"Enter numbers: ";
    for (int i = 0; i < size; i++) {
        cin >> arr[i];
    }
    double average;
    avg(arr, size, &average);
    cout << average << endl;
    return 0;
}