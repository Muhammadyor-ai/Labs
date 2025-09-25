//problem 22
// #include <iostream>
// using namespace std;
// int main () {
//     float n=0.0;
//     cout<<"Miles     Kilometers\n";
//     for (float i=1.609;i<=16.9;i+=1.609) {
//         n=n+1;
//         cout <<n<<"         "<<i<<endl;
//     }
//     return 0;
// }
//problem 15
// #include <iostream>
// using namespace std;
// int main() {
//     int n;
//     cout << "Enter the number of terms: ";
//     cin >> n;
//     if (n <= 0) {
//         cout << "Please enter a positive integer!" << endl;
//     }
//     else {
//         double sum = 0.0;
//         cout << "Output: ";
//
//         for (int i = 1; i <= n; i++) {
//             cout << "1/" << i;
//             if (i < n) {
//                 cout << " + ";
//             }
//             sum += 1.0 / i;
//         }
//         cout << endl;
//         cout << "The sum is " << sum << endl;
//     }
//     return 0;
// }
//problem 17
// #include <iostream>
// using namespace std;
// int main() {
//     int num;
//     cout << "Enter an integer: ";
//     cin >> num;
//     if (num < 0) {
//         cout << "Please enter a positive integer!" << endl;
//     }
//     else if (num == 0) {
//         cout << "The sum of digits is 0" << endl;
//     }
//     else {
//         int sum = 0;
//         int temp = num;
//
//         while (temp > 0) {
//             int digit = temp % 10;
//             sum += digit;
//             temp /= 10;
//         }
//         cout << "The sum of digits is " << sum << endl;
//     }
//     return 0;
// }
//problem 12
// #include <iostream>
// using namespace std;
// int main() {
//     int n;
//     cout << "Enter the size of the square: ";
//     cin >> n;
//     if (n <= 0) {
//         cout << "Please enter a positive number!" << endl;
//     }
//     else if (n == 1) {
//         cout << "*" << endl;
//     }
//     else {
//         for (int i = 0; i < n; i++) {
//             for (int j = 0; j < n; j++) {
//                 cout << "* ";
//             }
//             cout << endl;
//         }
//     }
//     return 0;
// }
//problem 13
// #include <iostream>
// using namespace std;
// int main() {
//     int n;
//     cout << "Enter the number of rows: ";
//     cin >> n;
//     if (n <= 0) {
//         cout << "Please enter a positive number!" << endl;
//     }
//     else if (n == 1) {
//         cout << "*" << endl;
//     }
//     else {
//         for (int i = 1; i <= n; i++) {
//             for (int j = 1; j <= i; j++) {
//                 cout << "* ";
//             }
//             cout << endl;
//         }
//     }
//     return 0;
// }
//problem 14
// #include <iostream>
// using namespace std;
// int main() {
//     int n;
//     cout << "Enter the depth of the triangle: ";
//     cin >> n;
//     if (n < 0) {
//         cout << "Please enter a non-negative number!" << endl;
//     }
//     else if (n == 0) {
//         cout << "Depth is 0" << endl;
//     }
//     else {
//         for (int i = 1; i <= n; i++) {
//             for (int j = 1; j <= i; j++) {
//                 cout << i;
//             }
//             cout << endl;
//         }
//     }
//     return 0;
// }
//problem 18
// #include <iostream>
// using namespace std;
// int main() {
//     int binary;
//     cout << "Enter a binary number: ";
//     cin >> binary;
//     if (binary < 0) {
//         cout << "Please enter a non-negative binary number!" << endl;
//     }
//     else if (binary == 0) {
//         cout << "Decimal: 0" << endl;
//     }
//     else {
//         int decimal = 0, base = 1;
//         int temp = binary;
//         while (temp > 0) {
//             int lastDigit = temp % 10;
//             if (lastDigit != 0 && lastDigit != 1) {
//                 cout << "Invalid input! Not a binary number." << endl;
//                 return 0;
//             }
//             decimal += lastDigit * base;
//             base *= 2;
//             temp /= 10;
//         }
//         cout << "Decimal: " << decimal << endl;
//     }
//     return 0;
// }
//problem 23
// #include <iostream>
// #include <math.h>
// using namespace std;
// int main () {
//     int n,i=0;
//     cout<<"Enter the number n: ";
//     cin>>n;
//     while (pow(2,i)<n) {
//         i++;
//     }
//     cout << "The largest n such that 2 power of n smaller than n is: "<<i << " ";
//     return 0;
// }