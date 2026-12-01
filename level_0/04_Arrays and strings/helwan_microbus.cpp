// D. Helwan Microbus
// time limit per test1 second
// memory limit per test256 megabytes
// As any other day, Ouda went to the station to ride a microbus to Helwan. He noticed some elderly people at the end of the line for Helwan microbus, he felt bad that they're gonna wait a lot to ride the microbus.

// So, as Ouda has some morals, he suggested to sort the line by the age of the people standing, so they can ride first.

// Given the ages of N
//  people standing in the line, print the line order according to the ages after Ouda applies his idea.

// Input
// First line contains a number N
//  (1≤N≤103)
//  – number of elements.

// Second line contains N
//  numbers (0≤Ai≤109)
// .

// Output
// Print the line order according to the ages after Ouda applies his idea.

// Example
// InputCopy
// 7
// 20 25 68 35 18 41 105
// OutputCopy
// 105 68 41 35 25 20 18 
// Note
// #include <iostream>
// using namespace std;
// int main() {
//     int arr[3] = {3, 5, -1};
//     sort(arr + 0, arr + 3);
//     for(int i=0 ; i<3 ; i++){
//         cout << a[i] << " ";
//     }
// }

#include <iostream>
#include <string>
#include <algorithm>
using namespace std;
int main() {
    int num;
    cin >> num;
    long long arr[1000];

    for(int i = 0 ; i < num ; i++){
        cin >> arr[i];
    }
    sort(arr, arr + num);
    sort(arr, arr + num, greater<long long>());

    for(int i = 0 ; i < num ; i++){
        cout << arr[i] << " ";
    }
}