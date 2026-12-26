/*Print char from ‘A’ to ‘Z’ with the help of a for loop.
Print char from ‘Z’ to ‘A’ with the help of a for loop.*/

#include<iostream>
using namespace std;

int main() {
    //Method 1
    for(char i='A';i<='Z';i++) {
        cout<<i<<" ";
    }

    cout<<'\n';
    for(char i='Z';i>='A';i--) {
        cout<<i<<" ";
    }
    
    //Method 2
    cout<<"\n\n";
    for(int i=65;i<=90;i++) {
        char a;
        a=i;
        cout<<a<<" ";
    }
     return 0;
}

