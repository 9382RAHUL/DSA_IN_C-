#include<iostream>
using namespace std;

int main() {
    int l, r;
    cin >> l >> r;

    for (int i = l; i <= r; i++) { // Correct the range to include 'r'
        int temp = i;
        int reversed = 0;

        // Reverse the digits of the current number
        while (temp > 0) {
            int digit = temp % 10;
            reversed = reversed * 10 + digit;
            temp /= 10;
        }

        // Check if the original number is equal to its reverse
        if (i == reversed) {
            cout << i << endl; // Print palindrome numbers
        }
    }

    return 0;
}
