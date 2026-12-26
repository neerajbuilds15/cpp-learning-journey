//Print n’th Fibonacci number.

#include<iostream>
using namespace std;

int main() {
    int n;
    cin>>n;
    int a=1,b=1,sum;
    cout<<"Fibonacci Sequence\n";
    cout<<"1 --> "<<a<<'\n';
    if(n>1) {
        cout<<"2 --> "<<b<<'\n';
        for(int i=3;i<=n;i++){
            sum=a+b;
            a=b;
            b=sum;
            cout<<i<<" --> "<<sum<<'\n';
        }
    }
return 0;
}