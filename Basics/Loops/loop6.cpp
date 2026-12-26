//Print Sum of square of first n natural number.
//Print Sum of cube of first n natural number

#include<iostream>
using namespace std;

int main() {
    //sum of square
    int n;
    cin>>n;
    int sum=0;
    int squares=0;

    for(int i=1;i<=n;i++) {
        squares=i*i;
        sum+=squares;
    }
    cout<<"Sum of Squares is: "<<sum;

    //sum of cubes
    sum=0;
    int cube=0;
    for(int i=1;i<=n;i++) {
        cube=i*i*i;
        sum+=cube;
    }
    cout<<"\nSum of Cubes is: "<<sum;

    return 0;
}