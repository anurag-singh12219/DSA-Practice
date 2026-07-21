#include <iostream>
using namespace std;

int main() {
    int n, i;
    cout << "Enter the number: ";
    cin >> n;

    if (n < 2) {
        cout << "Not a prime number" << endl;
        return 0;
    }

    // Check for factors
    for (i = 2; i < n; i++) {
        if (n % i == 0) {
            cout << "Not a prime number" << endl;
            return 0; // Exit immediately if a divisor is found
        }
    }

    // If no divisors were found
    cout << "Prime number" << endl;

    return 0;
}
