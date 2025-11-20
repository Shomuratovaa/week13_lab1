#include <iostream>
using namespace std;

int *findMax(int * arr, int size) {
    int *p=arr+1;
    int *end=arr+size;

    int * maxp=arr;
    while (p!=end) {
        if (*maxp<*p) {
            maxp = p;
        }
        p++;
    }
    return maxp;
}

int main() {
    int n;
    cout<<"Enter the number of elements: ";
    cin>>n;

    int arr[n];
    cout<<"Enter the elements: ";
    for (int i=0; i<n; i++) {
        cin>>arr[i];
    }
    findMax(arr, n);
    cout<<"Max is: "<<*findMax(arr,n) <<" address: "<<findMax(arr,n);
    return 0;
}