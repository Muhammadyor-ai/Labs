// problem 5
// #include <iostream>
// #include <cmath>
// using namespace std;
// void deposit(float& time, float& balance) {
//     float a=1+20/30;
//     float b=pow(a, 30*time);
//     float final_result=balance*b;
//     cout<<"Final result: "<<final_result<<endl;
// }
// void withdraw(float& money, float& balance) {
//     if (money>balance) {
//         cout << "Insufficient Funds" << endl;
//     }
//     else {
//         balance -= money;
//         cout << "Your balance is now: " <<balance<< endl;
//     }
// }
// void balancer( float& balance) {
//         cout << "Your balance is now: "<< balance<< endl;
// }
// int main() {
//     int choice;
//     float balance=500;
//     do {
//         cout << "===Menu===" << endl;
//         cout << "1. Withdraw" << endl;
//         cout << "2. Balance" << endl;
//         cout << "3. Deposit" << endl;
//         cout << "4. Exit" << endl;
//         cin >> choice;
//         switch (choice) {
//             case 1: {
//                 float money;
//                 cout << "Enter the money amount: ";
//                 cin >> money;
//                 withdraw(money, balance);
//                 break;
//             }
//             case 2: {
//                 balancer(balance);
//                 break;
//             }
//             case 3: {
//                 float time;
//                 cout << "Enter the time: ";
//                 cin >> time;
//                 deposit( time, balance);
//                 break;
//             }
//             case 4: {
//                 cout << "Bye!" << endl;
//                 break;
//             }
//         }
//     } while (choice!=4);
//     return 0;
// }
//problem 6
// #include <iostream>
// using namespace std;
// double calculateTotalCost(double price, int numTickets) {
//     return price * numTickets;
// }
// int main() {
//     int movieChoice, numTickets;
//     char moreBookings;
//     const double movieA = 8.0, movieB = 10.0, movieC = 12.0;
//     do {
//         cout << "===Menu===";
//         cout << "Select a movie:\n";
//         cout << "1. Movie A: $8\n";
//         cout << "2. Movie B: $10\n";
//         cout << "3. Movie C: $12\n";
//         cout << "Enter the movie number (1-3): ";
//         cin >> movieChoice;
//         cout << "Enter the number of tickets: ";
//         cin >> numTickets;
//         double totalCost = 0.0;
//         switch (movieChoice) {
//             case 1:
//                 totalCost = calculateTotalCost(movieA, numTickets);
//                 break;
//             case 2:
//                 totalCost = calculateTotalCost(movieB, numTickets);
//                 break;
//             case 3:
//                 totalCost = calculateTotalCost(movieC, numTickets);
//                 break;
//             default:
//                 cout << "Invalid choice!\n";
//                 continue;
//         }
//         cout << "Total Cost: $" << totalCost << endl;
//         cout << "Do you want to make another booking? (y/n): ";
//         cin >> moreBookings;
//     } while (moreBookings == 'y' || moreBookings == 'Y');
//     cout << "Thank you for using the Movie Ticket Booking System!" << endl;
//     return 0;
// }
//problem 7
// #include <iostream>
// using namespace std;
// void parkingFee(int& time) {
//     if (time <= 2 and time > 0) {
//         cout << "It's free" << endl;
//     }
//     else if (time > 2 and time <= 5) {
//         cout << "Your parking fee: " <<time*2 << endl;
//     }
//     else if (time > 5) {
//         cout << "Your parking fee: " <<time*5 << endl;
//     }
// }
// int main() {
//     int time;
//     do {
//         cout << "===Menu===" << endl;
//         cout << "Print 0 to exit" << endl;
//         cout << "Enter the number of hours parked: ";
//         cin >> time;
//         parkingFee(time);
//     } while (time !=0);
//     return 0;
// }