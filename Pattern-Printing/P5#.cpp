/*  P5#
* * * * * * * * * * 
* * * *     * * * * 
* * *         * * * 
* *             * * 
*                 * 
*                 * 
* *             * * 
* * *         * * * 
* * * *     * * * * 
* * * * * * * * * * 

                    
        * *         
      * * * *       
    * * * * * *     
  * * * * * * * *   
  * * * * * * * *   
    * * * * * *     
      * * * *       
        * *         
            
*/
#include<iostream>
using namespace std;
int main() {
    int n;
    cout<<"Enter number: ";
    cin>>n;

    //Hollow Part------------------------------------------------------
    for(int i=n;i>=1;i--) {
        for(int j=1;j<=i;j++){
            cout<<"*"<<" ";
        }
        for(int j=1;j<=2*n-2*i;j++) {
            cout<<" "<<" ";
        }
        for(int j=1;j<=i;j++){
            cout<<"*"<<" ";
        }
    cout<<"\n";
    }
    
    for(int i=1;i<=n;i++) {
        for(int j=1;j<=i;j++) {
            cout<<"*"<<" ";
        }
        for(int j=1;j<=2*n-2*i;j++) {
            cout<<" "<<" ";
        }
        for(int j=1;j<=i;j++) {
            cout<<"*"<<" ";
        }
    cout<<'\n';
    }
    
    cout<<'\n'; 
    
    //Removed Part------------------------------------------------------
    for(int i=n;i>=1;i--) {
        for(int j=1;j<=i;j++){
            cout<<" "<<" ";
        }
        for(int j=1;j<=2*n-2*i;j++) {
            cout<<"*"<<" ";
        }
        for(int j=1;j<=i;j++){
            cout<<" "<<" ";
        }
    cout<<"\n";
    }
    
    for(int i=1;i<=n;i++) {
        for(int j=1;j<=i;j++) {
            cout<<" "<<" ";
        }
        for(int j=1;j<=2*n-2*i;j++) {
            cout<<"*"<<" ";
        }
        for(int j=1;j<=i;j++) {
            cout<<" "<<" ";
        }
    cout<<'\n';
    }
    
    
return 0;
}