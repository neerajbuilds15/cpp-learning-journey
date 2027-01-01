#include<iostream>
using namespace std;

void sum(int m,int n) //Function declaration
 {
    int ans=m+n;   //Function definition
    cout<<"Sum Of Two Numbers: "<<ans<<'\n';
}

int mul(int a,int b) {
    int ans=a*b;
    return ans;
}

int main() {
    int a,b;
    cout<<"Enter Two Numbers: ";
    cin>>a>>b;

    sum(a,b);  //Functiom Call
    cout<<"multiplication of two nos.: "<<mul(a,b);
}