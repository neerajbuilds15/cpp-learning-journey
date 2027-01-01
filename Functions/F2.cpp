#include<iostream>
using namespace std;

bool prime(int x) {
 cout<<"Prime Number "<<x<<" ";

    if(x<=1) 
    return 0;
    
    for(int i=2;i<x;i++) {
        if(x%i==0)
        return 0;
    }
    
    return 1;
   
}

int fact(int x){
    cout<<"Factorial of "<<x<<" ";
    int fact=1;
    for(int i=1;i<=x;i++) {
        fact=fact*i;
    }
    return fact;
}

int main() {
    int a,b;
    cout<<"Enter the Numbers: "; 
    cin>>a>>b;

    cout<<prime(a);
    cout<<'\n';
    cout<<fact(a);
    cout<<'\n';
    cout<<prime(b);
    cout<<'\n';
    cout<<fact(b);
    cout<<'\n';
    cout<<prime(b-a);
    cout<<'\n';
    cout<<fact(b-a);
}

