//Number System Conversion: Binary To Decimal
// output: 1101 ---> 13


#include<iostream>
using namespace std;

int main() {
    int A=0;
    int n,ld;
    cout<<"Enter Binary Number: ";
    int mul=1;
    cin>>n;
    
    while(n>0) {
        //Last Digit
        ld=n%10;
        //Quotient
        n=n/10;
        //Formula
        A=ld*mul+A;
        //Update Muliplier
        mul=mul*2;
        }
    cout<<"Decimal Number: "<<A<<'\n';
    return 0;
}