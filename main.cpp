#include <iostream>
using namespace std;

/// Problem 1
// int main() {
//     int arr[5] = {1, 2, 3, 4, 5};
//     int* ptr = arr;
//     for (int i = 0; i < 5; i++) {
//         cout << *ptr << " ";
//         ptr++;
//     }
// }

/// Problem 2
// int main() {
//     int arr[6];
//     for (int i = 0; i < 6; i++) {
//         cin >> arr[i];
//     }
//
//     int* ptr = arr;
//     for (int i = 0; i < 6; i++) {
//         cout << *ptr * 3 << " ";
//         ptr++;
//     }
// }

/// Problem 3
// int main() {
//     int arr[4];
//     for (int i = 0; i < 4; i++) {
//         cin >> arr[i];
//     }
//
//     int* ptr = arr;
//     cout << "The 3rd element of the list is " << *(ptr + 2) << endl;
// }

/// Problem 4
// int main() {
//     int arr[5];
//     for (int i = 0; i < 5; i++) {
//         cin >> arr[i];
//     }
//
//     int* ptr = arr;
//
//     for (int i = 4; i >= 0; i--) {
//         cout << *(ptr + i) << " ";
//     }
// }

/// Problem 5
// int main() {
//     int arr[3];
//     for (int i = 0; i < 3; i++) {
//         cin >> arr[i];
//     }
//
//     int* ptr = arr;
//     cout << "The second variable of the list is: " << *(ptr+1);
// }

/// Problem 6
// int main() {
//     int arr[4];
//     for (int i = 0; i < 4; i++) {
//         cin >> arr[i];
//     }
//
//     int* ptr = arr;
//     for (int i = 0; i < 4; i++) {
//         cout << "Value: " << *(ptr + i) << " Adress: " << (ptr + i) << endl;
//     }
// }

/// Problem 7
// int main() {
//     int arr[7];
//     for (int i = 0; i < 7; i++) {
//         cin >> arr[i];
//     }
//
//     int* ptr = arr;
//     for (int i = 0; i < 7; i++) {
//         if (*(ptr + i) % 2 == 0) {
//             cout << *(ptr + i) << " ";
//         }
//     }
// }

/// Problem 8
// int main() {
//      int arr[2][3];
//      for (int i = 0; i < 2; i++) {
//          for (int j = 0; j < 3; j++) {
//              cin >> arr[i][j];
//          }
//      }
//      int* ptr = &arr[0][0];
//      for (int i = 0; i < 2; i++) {
//          for (int j = 0; j < 3; j++) {
//              cout << *ptr << " ";
//              ptr++;
//          }
//          cout<<endl;
//      }
// }

/// Bonus Problem
// void sortArray(int* arr, int size) {
//
//     for (int i = 0; i < size; i++) {
//         for (int j = 0; j < size; j++) {
//             if (arr[i] < arr[j]) {
//                 int temp = arr[i];
//                 arr[i] = arr[j];
//                 arr[j] = temp;
//             }
//         }
//     }
// }
//
// int main() {
//     int n;
//     cin >> n;
//     int arr[n];
//     for (int i = 0; i < n; i++) {
//         cin >> arr[i];
//     }
//
//     sortArray(arr, n);
//
//     for (int i = 0; i < n; i++) {
//         cout << arr[i] << " ";
//     }
// }

/// Problem 9
// int main() {
//     int a = 7;
//     int b = 14;
//     int c = 21;
//     int *ptr[3] = {&a, &b, &c};
//
//     for (int i = 0; i < 3; i++) {
//         cout << *ptr[i] << " ";
//     }
// }

/// Problem 10
// int main() {
//     int arr[5];
//     cout << "Enter 5 numbers: " << endl;
//     for (int & i : arr) {
//         cin >> i;
//     }
//     int *ptr = arr;
//
//     for (int i = 0; i < 5; i++) {
//         for (int j = i+1; j < 5; j++) {
//             if (*(ptr+j) < *(ptr+i)) {
//                 int temp = *(ptr+i);
//                 *(ptr+i) = *(ptr+j);
//                 *(ptr+j) = temp;
//             }
//         }
//     }
//     for (int i = 0; i < 5; i++) {
//         cout << *(ptr + i) << endl;
//     }
// }

/// Problem 11
// int main() {
//     const char* arr[4] = {"Hearts", "Diamonds", "Clubs", "Spades"};
//     for (int i = 0; i < 4; i++) {
//         cout << arr[i] << endl;
//     }
// }

/// Problem 12
// int main() {
//     const char* days[7] = {"Mon", "Tue", "Wed", "Thu", "Fri", "Sat", "Sun"};
//     for (int i = 0; i < 10; i++) {
//         cout << *(days[i]+1) << " ";
//     }
// }

/// Problem 13
// int main() {
//     int deck[4][13] = {0};
//
//     char *suits[] = {"Hearts", "Diamonds", "Clubs", "Spades"};
//     char *faces[] = {"Ace", "Two", "Three", "Four", "Five", "Six",
//                      "Seven", "Eight", "Nine", "Ten", "Jack", "Queen", "King"};
//
//     int row;
//     cout << "Enter the row number(up to 4): " << endl;
//     cin >> row;
//     int col;
//     cout << "Enter the column number(up to 13): " << endl;
//     cin >> col;
//
//     deck [row-1][col-1] = 1;
//
//     for (int suit = 0; suit < 4; suit++) {
//         for (int face = 0; face < 13; face++) {
//             if (deck[suit][face] == 1) {
//                 cout << faces[face] << " of " << suits[suit] << endl;
//             }
//         }
//     }
// }

/// Problem 14
// #include <ctime>
// int main() {
//     srand(time(0));
//     int deck[4][13] = {0};
//
//     char *suits[] = {"Hearts", "Diamonds", "Clubs", "Spades"};
//     char *faces[] = {"Ace", "Two", "Three", "Four", "Five", "Six",
//                      "Seven", "Eight", "Nine", "Ten", "Jack", "Queen", "King"};
//
//     int n;
//     cout << "Enter the number of decks: ";
//     cin >> n;
//     cout << endl;
//     cout << endl;
//
//
//     for (int i = 0; i < n; i++) {
//         int n1 = rand()%4;
//         int n2 = rand()%13;
//         deck [n1][n2] = 1;
//         for (int suit = 0; suit < 4; suit++) {
//             for (int face = 0; face < 13; face++) {
//                 if (deck[suit][face] == 1) {
//                     cout << faces[face] << " of " << suits[suit] << endl;
//                 }
//             }
//         }
//         deck [n1][n2] = 0;
//     }
// }

/// Problem 15
// void greet() {
//     cout << "Hello!" << endl;
// }
//
// void goodbye() {
//     cout << "Goodbye!" << endl;
// }
//
// int main() {
//     void (*ptr)() = greet;
//     void (*ptr2)() = goodbye;
//
//     ptr();
//     ptr2();
// }

/// Problem 16
// void add(int a, int b) {
//     cout << a + b << endl;
// }
//
// void multip(int a, int b) {
//     cout << a * b << endl;
// }
// int main() {
//     void (*ptr)(int a, int b) = add;
//     void (*ptr2)(int a, int b) = multip;
//
//     cout << "Enter two numbers: ";
//     int a, b;
//     cin >> a >> b;
//
//     cout << "Add -> 1" << endl;
//     cout << "Multiply -> 2" << endl;
//     int n;
//     cin >> n;
//
//     if (n == 1) {
//         ptr(a, b);
//     } else if (n == 2) {
//         ptr2(a, b);
//     } else cout << "Invalid input" << endl;
// }

/// Problem 17
// int add(int a, int b) {
//     return a + b;
// }
//
// int multiply(int a, int b) {
//     return a * b;
// }
//
// void calculate(int (*op)(int, int), int x, int y) {
//     int result = op(x, y);
//     cout << "Result: " << result << endl;
// }
//
// int main() {
//     calculate(add, 10, 10);
//     calculate(multiply, 4, 5);
// }

/// Problem 18
// int add(int a, int b) {
//     return a + b;
// }
//
// int multiply(int a, int b) {
//     return a * b;
// }
//
// int main() {
//     int (*ops[2])(int, int) = {add, multiply};
//
//     int choice;
//     cin >> choice;
//
//     int x = 5, y = 3;
//     cout << ops[choice - 1](x, y) << endl;
// }