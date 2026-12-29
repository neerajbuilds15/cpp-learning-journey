//Number System Conversion: Decimal To Binary
// output: 18 ---> 10010


#include<iostream>
using namespace std;

int main() {
    int A=0;
    int n,rem;
    cout<<"Enter Decimal Number: ";
    int mul=1;
    cin>>n;
    
    while(n>0) {
        //remainder
        rem=n%2;
        //Quotient
        n=n/2;
        //Formula
        A=rem*mul+A;
        //update muliplier
        mul=mul*10;
        }
    cout<<"Binary Number: "<<A<<'\n';
    return 0;
}