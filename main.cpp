// //problem 1
// #include <iostream>
// using namespace std;
// int main() {
//     float a;
//     cin>> a;
//     if (a>0) {
//         cout<<"Positive number";
//     }
//     else if (a<0){
//         cout<<"Negative number";
//     }
//     else {
//         cout<<"This  is Zero";
//     }
// return 0;
// }
// //problem 2
// #include <iostream>
// using namespace std;
// int main() {
//     int n;
//     cin>> n;
//     if (n%2==0) {
//         cout<<"Even Number"<<endl;
//     }
//     else if (n<0) {
//         cout<<"Negative number"<<endl;
//     }
//     else {
//         cout<<"Odd number"<<endl;
//     }
// return 0;
// }
//problem 3
// #include <iostream>
// using namespace std;
// int main() {
//     float a, b;
//     cin >> a >> b;
//     if (a > b) {
//         cout << "Largest number is " << a << endl;
//     }
//     else if (a < b) {
//         cout << "Largest number is " << b << endl;
//     }
//     else {
//         cout << "They are equal" << endl;
//     }
//     return 0;
// }
// //problem 4
// #include <iostream>
// using namespace std;
// int main () {
//     float a, b, c;
//     cin >> a >> b >> c;
//     if (a>b and a>c) {
//         cout << "Largest number is " << a;
//     }
//     else if (b>a and b>c) {
//         cout << "Largest number is " << b;
//     }
//     else if (c>a and c>b) {
//         cout << "Largest number is " << c;
//     }
//     else {
//         cout << "All are equal";
//     }
//     return 0;
// }
//problem 5
// #include <iostream>
// using namespace std;
// int main () {
//     int a;
//     cin>> a;
//     if (a%4==0) {
//         if (a%100!=0) {
//             cout << "Leap year";
//         }
//         else {
//             cout << "Not a Leap year";
//         }
//     }
//     else {
//         cout << "Not a leap year";
//     }
//     return 0;
// }
//problem 6
// #include <iostream>
// using namespace std;
// int main() {
//     float a;
//     cin>> a;
//     if (a<20) {
//         cout<<"too slow";
//     }
//     else if (a>80) {
//         cout<<"too fast";
//     }
//     else {
//         cout<<"just right";
//     }
//     return 0;
// }
//problem 7
// #include <iostream>
// using namespace std;
// int main() {
//     float a;
//     cin>> a;
//     if (a>=50) {
//         cout << "Pass";
//     }
//     else {
//         cout << "Fail";
//     }
//     return 0;
// }
//problem 8
// #include <iostream>
// using namespace std;
// int main() {
//     float a;
//     cin >> a;
//     if (a>0) {
//         cout<< "Positive";
//     }
//     else if (a==0) {
//         cout<< "Zero";
//     }
//     else {
//         cout<< "Negative";
//     }
//     return 0;
// }
//problem 9
// #include <iostream>
// using namespace std;
// int main () {
//     char a;
//     cin >> a;
//     if (a=='g') {
//         cout<<"Go!";
//     }
//     else if (a=='y') {
//         cout<<"Get ready!";
//     }
//     else if (a=='r') {
//         cout<<"Stop!";
//     }
//     else {
//         cout<<"Error!";
//     }
//     return 0;
// }
//problem 10
// #include <iostream>
// using namespace std;
// int main() {
//     int a;
//     cin >> a;
//     switch (a/10) {
//         case 10:
//         case 9:
//             cout << "A";
//             break;
//         case 8:
//             cout << "B";
//             break;
//         case 7:
//             cout << "C";
//             break;
//         case 6:
//             cout << "D";
//             break;
//         case 5:
//         case 4:
//         case 3:
//         case 2:
//         case 1:
//         case 0:
//             cout << "F";
//             break;
//         default:
//             cout <<"Not a correct number";
//     }
//     return 0;
// }