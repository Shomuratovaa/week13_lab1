#include <iostream>
using namespace std;

void printIfValid(int *p) {
    if (p) {
        cout<<*p;
    }else {
        cout<<"null";
    }
}

int main() {
    string input;
    cout<<"Enter a string: ";
    while (cin>>input) {
        int* ptr = nullptr;
        int value;

        if (value!='n') {
            ptr = &value;
        }
        printIfValid(ptr);
        cout<<" ";
    }
    cout<<endl;

    return 0;
}