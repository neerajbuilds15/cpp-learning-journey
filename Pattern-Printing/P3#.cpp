/*  #P3
+ + + + + - - - - - 
+ + + +     - - - - 
+ + +         - - - 
+ +             - - 
+                 - 
5                 * 
5 4             * * 
5 4 3         * * * 
5 4 3 2     * * * * 
5 4 3 2 1 * * * * * 
*/


#include<iostream>
using namespace std;
int main() {
    int n;
    cout<<"Enter Number: ";
    cin>>n;
    for(int row=1;row<=n;row++) {
        for(int col=1;col<=n-(row-1);col++) {
            cout<<"+"<<" ";
        }
        for(int col=1;col<=row-1;col++) {
            cout<<" "<<" ";
        }
         for(int col=1;col<=row-1;col++) {
            cout<<" "<<" ";
        }
        for(int col=n;col>=row;col--) {
            cout<<row<<" ";
           }
        cout<<'\n';
    }
     for(int row=1;row<=n;row++) {
        for(int col=n;col>=n-(row-1);col--) {
            cout<<col<<" ";
        }
        for(int col=n-row;col>=1;col--) {
            cout<<" "<<" ";
        }
        for(int col=1;col<=n-row;col++) {
            cout<<" "<<" ";
        }
        for(int col=1;col<=row;col++) {
            cout<<'*'<<" ";
           
        }
        cout<<'\n';
    }
    return 0;
}