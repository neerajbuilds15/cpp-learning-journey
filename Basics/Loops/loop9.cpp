 //Find the factorial of a number n using a while loop
 
 
 #include<iostream>
 using namespace std;
 
 int main() {
     int n;
     cout<<"Enter a Number: ";
     cin>>n;
     
     int i=1,fact=1;
     while(i<=n) {
         fact=fact*i;
         i++;
         }
         cout<<"Factorial of Number "<<n<<" is "<<fact;
         
         return 0;
 }