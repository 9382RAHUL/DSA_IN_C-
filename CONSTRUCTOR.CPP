// #include <iostream>
// using namespace std;

// class Point {
// public:
//     int x, y;

    
//     Point(int xVal = 0, int yVal = 0) : x(xVal), y(yVal) {
        
//     }

//     Point operator+(const Point& other) {
//         return Point(this->x + other.x, this->y + other.y);
//     }

   
//     void display() const {
//         cout << "Point(" << x << ", " << y << ")" << endl;
//     }
// };

// int main() {
    
//     Point A(3, 4);
//     Point B(1, 2);

//     Point C = A + B;

    
//     cout << "A: ";
//     A.display();
//     cout << "B: ";
//     B.display();
//     cout << "C: ";
//     C.display();

//     return 0;
// }



#include<iostream>
#include<cmath>  // For sqrt function

using namespace std;

// Function to check if a number is prime
bool isprime(int n) {
    if (n <= 1) {
        return false;
    }
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            return false;
        }
    }
    return true;
}

int main() {
    int n;
    cin >> n;
    int sum = 0;

    // Loop through numbers from 2 to n and sum the prime numbers
    for (int i = 2; i <= n; i++) {
        if (isprime(i)) {
            sum += i;
        }
    }

    cout << sum << endl;

    return 0;
}