//Number System Conversion: Decimal To Octal
// output: 13 ---> 18


#include<iostream>
using namespace std;

int main() {
    int A=0;
    int n,rem;
    cout<<"Enter Decimal Number: ";
    int mul=1;
    cin>>n;
    
    while(n>0) {
        //Remainder
        rem=n%8;
        //Quotient
        n=n/8;
        //Formula
        A=rem*mul+A;
        //Update Muliplier
        mul=mul*10;
        }
    cout<<"Octal Number: "<<A<<'\n';
    return 0;
}