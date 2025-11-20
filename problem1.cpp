#include <iostream>
using namespace std;

void setToHundred(int** p) {
    **p=100;
}
int main() {
    int x;
    cout<<"Enter number: ";
    cin>>x;

    int* p = &x;

    setToHundred(&p);
    cout<<"Updated value: "<<x<<endl;

    return 0;
}