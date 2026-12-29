//Number System Conversion: Binary To Octal
// output: 1101 ---> 15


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
    
    n=A;
    mul=1;
    int rem,B=0;
    for(;n>0;) {
          //Remainder
        rem=n%8;
        //Quotient
        n=n/8;
        //Formula
        B=rem*mul+B;
        //Update Muliplier
        mul=mul*10;
        }
    cout<<"Octal Number: "<<B<<'\n';
    
     return 0;

    }