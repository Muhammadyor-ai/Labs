#include <iostream>
using namespace std;
//problem 1
// int main() {
//     int a, b, c;
//     cin >> a >> b >> c;
//     int temp = a;
//     a = b;
//     b = c;
//     c = temp;
//     cout << a << " " << b << " " << c;
//     return 0;
// }
//problem 2
// int cmpAsc(int * a, int * b) {
//     if (*a > *b) return 1;
//     else return 0;
// }
// int cmpDesc(int * a, int * b) {
//     if (*a < *b) return 1;
//     else return 0;
// }
// void sortWithComparator(int * array, int size, int (*cmp)(int*, int*)) {
//     for (int i = 0; i < size - 1; i++) {
//         for (int j = 0; j < size - 1; j++) {
//             cmp = cmpAsc;
//             if (cmp(&array[j],&array[j + 1])) swap(array[j], array[j + 1]);
//         }
//     }
//     cout << "Ascending: ";
//     for (int i = 0; i < size; i++) {
//         cout << array[i] << " ";
//     }
//     cout << endl;
//     for (int i = 0; i < size - 1; i++) {
//         for (int j = 0; j < size - 1; j++) {
//             cmp = cmpDesc;
//             if (cmp(&array[j], &array[j + 1])) swap(array[j], array[j + 1]);
//         }
//     }
//     cout << "Descending: ";
//     for (int i = 0; i < size; i++) {
//         cout << array[i] << " ";
//     }
// }
// int main() {
//     int size;
//     cin >> size;
//     int array[size];
//     for (int i = 0; i < size; i++) {
//         cin >> array[i];
//     }
//     sortWithComparator(array, size, cmpDesc);
//     return 0;
// }
//problem 3
// int cmpAsc(int * a, int * b) {
//     if (*a > *b) return 1;
//     else return 0;
// }
// int cmpDesc(int * a, int * b) {
//     if (*a < *b) return 1;
//     else return 0;
// }
// void sortWithComparator(int * array, int size, int (*cmp)(int*, int*)) {
//     for (int i = 0; i < size - 1; i++) {
//         for (int j = 0; j < size - 1; j++) {
//             cmp = cmpAsc;
//             if (cmp(&array[j],&array[j + 1])) swap(array[j], array[j + 1]);
//         }
//     }
//     cout << "Ascending: ";
//     for (int i = 0; i < size; i++) {
//         cout << array[i] << " ";
//     }
//     cout << endl;
//     for (int i = 0; i < size - 1; i++) {
//         for (int j = 0; j < size - 1; j++) {
//             cmp = cmpDesc;
//             if (cmp(&array[j], &array[j + 1])) swap(array[j], array[j + 1]);
//         }
//     }
//     cout << "Descending: ";
//     for (int i = 0; i < size; i++) {
//         cout << array[i] << " ";
//     }
// }
// int main() {
//     int size;
//     cin >> size;
//     int array[size];
//     for (int i = 0; i < size; i++) {
//         cin >> array[i];
//     }
//     sortWithComparator(array, size, cmpDesc);
//     return 0;
// }
//problem 4
// int SumKth(int * array, int size, int k) {
//     int res = 0;
//     int * temp = array;
//     while (array < temp + size) {
//         res += *array;
//         array=array+k;
//     }
//     return res;
// }
// int main() {
//     int size;
//     cin >> size;
//     int arr[size];
//     for (int i = 0; i < size; i++) {
//         cin >> arr[i];
//     }
//     int k;
//     cin >> k;
//     int * array = arr;
//     cout << SumKth(array, size, k) << endl;
//     return 0;
// }
//problem 5
// int main() {
//     int size;
//     cin >> size;
//     int arr[size + 1];
//     for (int i = 0; i < size; i++) {
//         cin >> arr[i];
//     }
//     int v;
//     cin >> v;
//     *(arr + size) = v;
//     sort(arr, arr + size + 1);
//     for (int i = 0; i < size + 1; i++) {
//         cout << arr[i] << " ";
//     }
//     cout << endl;
//     return 0;
// }
//problem 6
// int main() {
//     int size;
//     cin >> size;
//     int arr[size];
//     for (int i = 0; i < size; i++) {
//         cin >> arr[i];
//     }
//     int target;
//     cin >> target;
//     for (int * i = arr; i < arr + size; i++) {
//         for (int * j = i + 1; j < arr + size; j++) {
//             if (*j + *i == target) {
//                 cout << *i << " " << *j << endl;
//             }
//         }
//     }
//     return 0;
// }
//problem 7
// int main() {
//     int rows, colums;
//     cin >> rows >> colums;
//     int arr[rows][colums];
//     for (int i = 0; i < rows; i++) {
//         for (int j = 0; j < colums; j++) {
//             cin >> arr[i][j];
//         }
//     }
//     int * ptr_arr = &arr[0][0];
//     int transposed[colums][rows];
//     int * ptr_transposed = &transposed[0][0];
//     for (int i = 0; i < colums; i++) {
//         for (int j = 0; j < rows; j++) {
//             *(ptr_transposed + i*colums + j) = *(ptr_arr + i*colums + j);
//         }
//     }
//     for (int i = 0; i < rows; i++) {
//         for (int j = 0; j < colums; j++) {
//             cout << arr[i][j] << " ";
//         }
//         cout << endl;
//     }
//     cout << endl << endl;
//     for (int i = 0; i < colums; i++) {
//         for (int j = 0; j < rows; j++) {
//             cout << transposed[i][j] << " ";
//         }
//         cout << endl;
//     }
// }
//problem 10
void erasing(char* str) {
    char* search = str;
    char* write = str;
    while (*search != '*') {
        if (*search != ' ') {
            *write = *search;
            write++;
        }
        search++;
    }
    *write = '*';
}

int main() {
    char str[] = "Wohahahahahahaahah start hahahaah wohahaha";
    erasing(str);
    cout << str << endl;
    return 0;
}