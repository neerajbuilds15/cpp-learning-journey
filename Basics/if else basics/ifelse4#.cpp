//Prime Number

#include <iostream>
using namespace std;

int main() {
    int n;
    bool isPrime = 1;

    cout << "Enter an integer: ";
    cin >> n;

    if (n <= 1) {
        isPrime = 0;
    } else {
        for (int i=2;i<n;i++) {
            if (n % i == 0) {
                isPrime = 0;
                break;
            }
        }
    }

    if (isPrime) {
        cout << n << " is a prime number.\n";
    } 
    else {
        cout << n << " is not a prime number.\n";
    }

    return 0;
}
