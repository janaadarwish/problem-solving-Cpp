// C. Interesting Task
// time limit per test1 second
// memory limit per test256 megabytes
// Our friend Fady was studying arrays and he faced an interesting task.

// You will be given an array of N
//  elements. Print the array after doing the following operations:

// Find the minimum number.
// Find the maximum number.
// Swap the minimum number with the maximum number.
// Note : It's guaranteed that all numbers are distinct.
// Input
// First line contains a number N
//  (2≤N≤104)
//  – number of elements.

// Second line contains N
//  numbers (−105≤Ai≤105)

// It's guaranteed that all numbers are distinct.

// Output
// Print the array after applying the operation.

// Examples
// InputCopy
// 5
// 3 1 2 5 4
// OutputCopy
// 3 5 2 1 4 
// InputCopy
// 6
// 6 -1 8 -8 9 -10
// OutputCopy
// 6 -1 8 -8 -10 9 
// Note
// Swaping in C++ can be done using the swap function :

// #include <iostream>
// int main() {
//     int a, b;
//     cin >> a >> b;
//     swap(a, b);
//     cout << a << " " << b;
// }

#include <iostream>
using namespace std;
int main(){

    int numberOfElements;
    cin >> numberOfElements;

    int arr[100000];

    for(int i = 0 ; i < numberOfElements ; i++){
        cin >> arr[i];
    }

    int max = arr[0];
    int min = arr[0];
    int maxindex = 0;
    int minindex = 0;

    for(int i = 0; i < numberOfElements ; i++){
        if(arr[i] > max){
            max = arr[i];
            maxindex = i;
        }

        if(arr[i] < min){
            min = arr[i];
            minindex = i;
        }
    }
    swap(arr[minindex] , arr[maxindex]);

    for(int i = 0 ; i < numberOfElements ; i++){
        cout << arr[i] << " ";
    }
}