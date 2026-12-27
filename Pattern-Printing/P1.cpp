/* P1
5
1 
2 1 
3 2 1 
4 3 2 1 
5 4 3 2 1 
*/


#include<iostream>
using namespace std;

int main() {
    int n;
    cin>>n;
    for(int row=1;row<=n;row++) {
        int var=row;
        for(int col=1;col<=row;col++) {
            cout<<var<<" ";
            var=var-1;
        }
        cout<<'\n';
    }

    return 0;
}