// // //problem 1
// // // #include <iostream>
// // // using namespace std;
// // // int prod(int a, int b) {
// // //     return a * b;
// // // }
// // // int main() {
// // //     cout << "Enter two numbers: ";
// // //     int a, b;
// // //     cin >> a >> b;
// // //     cout << prod(a, b) << endl;
// // //     return 0;
// // // }
// // //problem 2
// // // #include <iostream>
// // // using namespace std;
// // // int acceleration(int v1, int v2, int t) {
// // //     return (v2-v1)/t;
// // // }
// // // int main() {
// // //     cout << "Enter v1, v2, and time to get acceleration: ";
// // //     int v1, v2, t;
// // //     cin >> v1 >> v2>> t;
// // //     acceleration(v1, v2, t);
// // //     return 0;
// // // }
// // //problem 3
// // // #include <iostream>
// // // using namespace std;
// // // void fun(float& r) {
// // //     const float pi = 3.14159265358979323846;
// // //     float area=pi*r*r;
// // //     float circ=2*pi*r;
// // //     cout << "area = " << area << endl;
// // //     cout << "circemference = " << circ << endl;
// // // }
// // // int main() {
// // //     cout << "Enter a radius of circle: " << endl;
// // //     float r;
// // //     cin >> r;
// // //     fun(r);
// // //     return 0;
// // // }
// // //problem 4
// // // #include <iostream>
// // // using namespace std;
// // // void furer(int &a, int &b) {
// // //     int per=2*(a+b);
// // //     int area=a*b;
// // //     cout<<"Perimeter: "<<per<<"\nArea: "<<area<<endl;
// // // }
// // // int main() {
// // //     int a,b;
// // //     cout << "Enter two sides of rectangle: ";
// // //     cin >> a >> b;
// // //     furer(a,b);
// // //     return 0;
// // // }
// // //problem 5
// // // #include <iostream>
// // // using namespace std;
// // // void swap(int &a, int &b) {
// // //     a=a+b;
// // //     b=a-b;
// // //     a=a-b;
// // //     cout << a <<" "<< b << endl;
// // // }
// // // int main() {
// // //     cout << "Enter two numbers to swap them: " << endl;
// // //     int a, b;
// // //     cin >> a >> b;
// // //     swap(a, b);
// // //     return 0;
// // // }
// // //problem 8
// // // #include <iostream>
// // // using namespace std;
// // // void maxandmin(int& a, int& b, int& c) {
// // //     if (a > b && a > c) {
// // //         cout << "Maximum: " <<a<< endl;
// // //     }
// // //     if (b > a && b > c) {
// // //         cout << "Maximum: " <<b<< endl;
// // //     }
// // //     if (c > a && c > b) {
// // //         cout << "Maximum: " <<c<< endl;
// // //     }
// // //     if (a < b && a < c) {
// // //         cout << "Minimum: " <<a<< endl;
// // //     }
// // //     if (b < a && b < c) {
// // //         cout << "Minimum: " <<b<< endl;
// // //     }
// // //     if (c < a && c < b) {
// // //         cout << "Minimum: " <<c<< endl;
// // //     }
// // // }
// // // int main() {
// // //     int a, b, c;
// // //     cout << "Enter three integer numbers: ";
// // //     cin >> a >> b >> c;
// // //     maxandmin(a, b, c);
// // //     return 0;
// // // }
// // //problem 9
// // #include <iostream>
// // using namespace std;
// // int sum (int a, int b) {
// //     return a + b;
// // }
// // int subtract (int a, int b) {
// //     return a - b;
// // }
// // int multiply (int a, int b) {
// //     return a * b;
// // }
// // float divide (int a, int b) {
// //     return a / b;
// // }
// // int main () {
// //     int a, b;
// //     cout << "Enter two numbers: ";
// //     cin >> a >> b;
// //     char c;
// //     cout << "Enter operator(+ - / *): ";
// //     cin >> c;
// //     if (c == '+') {
// //         cout << sum (a, b);
// //     }
// //     else if (c == '-') {
// //         cout << subtract (a, b);
// //     }
// //     else if (c == '*') {
// //         cout << multiply (a, b);
// //     }
// //     else if (c == '/') {
// //         cout << divide (a, b);
// //     }
// //     else {
// //         cout << 'You entered wrong operator';
// //     }
// //     return 0;
// // }
// //problem 10
// // #include <iostream>
// // using namespace std;
// // int getTriangularNumber(int n) {
// //     return n*(n+1)/2;
// // }
// // int main() {
// //     cout << "Enter a number to get triangular number: " << endl;
// //     int n;
// //     cin >> n;
// //     cout << getTriangularNumber(n) << endl;
// //     return 0;
// // }
// //problem 11
// // #include <iostream>
// // #include <cmath>
// // using namespace std;
// // void displayEven(int number) {
// //     int digit;
// //     for (int i=1, a=pow(10, i), b=pow(10, i-1); a<=number; i++ ) {
// //         int digit = ((number%a) - (number%b))/b;
// //         if (digit%2==0) {
// //             cout << digit << " ";
// //         }
// //         else {
// //             cout << "There is no even digits";
// //         }
// //         break;
// //     }
// // }
// // int main() {
// //     int number;
// //     cout << "Enter a number: ";
// //     cin >> number;
// //     displayEven(number);
// //     return 0;
// // }
// //problem 13
// // #include <iostream>
// // using namespace std;
// // int NumberOfDaysInFebruary(int year) {
// //     if (year % 400 == 0 || (year % 4 == 0 && year % 100 != 0)) {
// //         return 29;
// //     }
// //     else {
// //         return 28;
// //     }
// // }
// // int main() {
// //     cout << "Enter the year: " ;
// //     int year;
// //     cin >> year;
// //     cout << NumberOfDaysInFebruary(year) << " days in February month";
// //     return 0;
// // }
// //problem 14
// #include <iostream>
// #include <cmath>
// using namespace std;
// double futureInvestmentValue(double investmentAmount, double monthlyInterestRate, double numberOfYears) {
//     double c=1+monthlyInterestRate;
//     double a=numberOfYears*12;
//     double b=pow(c, a);
//     double futureInvestmentValue=investmentAmount*b;
//     return futureInvestmentValue;
// }
// int main() {
//     double monthlyInterestRate, numberOfYears, investmentAmount;
//     cout << "Enter monthly interest rate: ";
//     cin >> monthlyInterestRate;
//     cout << "Enter number of years: ";
//     cin >> numberOfYears;
//     cout << "Enter investment amount: ";
//     cin >> investmentAmount;
//     cout << futureInvestmentValue(investmentAmount, monthlyInterestRate, numberOfYears);
//     return 0;
// }
//problem 18
// #include <iostream>
// #include <cmath>
// using namespace std;
// const double pi = 3.14159265358979323846;
// const double e=2.718281828459045;
// double seriesA(int n) {
//     double sum=0.0;
//     int i=1;
//     do {
//         double a=pow(2, (-1)*i);
//         i++;
//         sum=sum+(pi*a);
//     } while (i<=n);
//     return sum;
// }
// int main() {
//     int n;
//     cout<<"Enter the number to A series: ";
//     cin>>n;
//     cout<<seriesA(n)<<endl;
//     return 0;
// }
//problem 6
// #include <iostream>
// using namespace std;
// int factorial(int n) {
//     long long result = 1;
//     for (int i = 1; i <= n; ++i) {
//         result *= i;
//     }
//     return result;
// }
// int main() {
//     int num;
//     cout << "Enter a number: ";
//     cin >> num;
//     if (num < 0) {
//         cout << "Factorial is not defined for negative numbers." << endl;
//     } else {
//         cout << "Factorial of " << num << " is " << factorial(num) << endl;
//     }
//     return 0;
// }

