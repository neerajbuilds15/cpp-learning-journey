/* program using a do-while loop and break statement
   to keep taking integers as input from the user
   until the user enters an odd number. */
   
   
#include<iostream>
using namespace std;
int main() {
   
    int i=1;
    do{
         int n;
         cout<<"Enter a Number: ";
         cin>>n;
         if(n%2==0) {
             cout<<"put Odd number to stop this code.\n";
         }
         else {
             break;
         }
        i++;
    }while(1);
    return 0;
}