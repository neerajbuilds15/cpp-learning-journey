/* Take a number in input (ex n) and print the corresponding month to it.
 Ex: for n=1, print january, n=2, print feburary like this you need to give output.
 It is given that n will be greater than 0 and less than 13. */

 //Using Switch Case --> M1
 //Can also be done by Enumeration(enum) --> M2

 #include<iostream>
 using namespace std;

 int main() {
    int month;
    cout<<"Enter Month no. (eg:1=january,2=february,..): ";
    cin>>month;

    switch(month) {
        case 1: cout<<"Jan";
        break;

        case 2: cout<<"Feb";
        break;

        case 3: cout<<"March";
        break;

        case 4: cout<<"April";
        break;

        case 5: cout<<"May";
        break;

        case 6: cout<<"June";
        break;

        case 7: cout<<"July";
        break;

        case 8: cout<<"August";
        break;

        case 9: cout<<"Sept";
        break;

        case 10: cout<<"October";
        break;

        case 11: cout<<"November";
        break;

        case 12: cout<<"December";
        break;

        default : cout<<"Invalid month number [month no. lies between 1-12]";
        break;
    }
    return 0;
 }