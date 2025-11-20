#include <iostream>
using namespace std;

void swapRef(int a, int b) {
    int temp = a;
    a=b;
    b= temp;
}
void swapPtr(int* a, int* b) {
    int temp=*a;
    *a=*b;
    *b=temp;
}
int main() {
    int a, b;
    cout<<"Enter two numbers: ";
    cin>>a>>b;

    swapRef(a,b);
    swapPtr(&a, &b);
    cout<<"new a="<<a<<" new b="<<b<<endl;
    return 0;

}