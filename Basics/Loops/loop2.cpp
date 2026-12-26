//Print all Odd and Even numbers from 1 to n, take n as an input from the user.

#include<iostream>
using namespace std;

int main() {
    int n;
    cin>>n;

    cout<<"Odd Nos: ";
    for(int i=1;i<=n;i+=2) {
        cout<<i<<" ";
    }

    cout<<"\nEven Nos: ";
    for(int i=2;i<=n;i+=2) {
        cout<<i<<" ";
    }
    return 0;
}