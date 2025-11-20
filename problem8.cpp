#include <iostream>
using namespace std;

void reverseArr(int** arr, int size){
    int* start=*arr;
    int* end=*arr+size-1;

    while (start<end) {
        int temp=*start;
        *start=*end;
        *end=temp;

        start++;
        end--;
    }
}

int main() {
    int size;
    cout<<"Enter the size of array: ";
    cin>>size;
    int arr[size];
    cout<<"Enter elements: ";
    for (int i=0; i<size; i++) {
        cin>>arr[i];
    }
    int * ptr=arr;
    reverseArr(&ptr, size);

    for (int i=0; i<size; i++) {
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    return 0;
}