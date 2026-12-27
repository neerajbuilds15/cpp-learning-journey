/* P2
a 
b b 
c c c 
d d d d 
e e e e e 
*/
#include<iostream>
using namespace std;

int main() {
    int n;
    cin>>n;
    for(int row=1;row<=n;row++) {
        char var='a'+row-1;
        for(int col=1;col<=row;col++) {
            cout<<var<<" ";
           
        }
        cout<<'\n';
    }

    return 0;
}