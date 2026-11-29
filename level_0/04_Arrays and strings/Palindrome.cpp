// F. Palindrome ?
// time limit per test1 second
// memory limit per test256 megabytes
// An array is called a palindrome if it reads the same backward and forward.

// For example, arrays [1
// ] and [1,2,3,2,1
// ] are palindromes, while arrays [1,12
// ] and [4,7,5,4
// ] are not.

// Given an array of N
//  integers, your task is to determine whether it is a palindrome or not.

// Input
// The first line contains a number N
//  (1≤N≤105)
//  – the number of elements.

// The second line contains N
//  numbers (0≤Ai≤109)
// .

// Output
// Print "YES" if the array is a palindrome and "NO" otherwise.

// Examples
// InputCopy
// 5
// 3 5 9 5 3
// OutputCopy
// YES
// InputCopy
// 4
// 8 4 2 1
// OutputCopy
// NO
// Note
// In the second example :

// The reversed array will be [1,2,4,8
// ], which is not the same as [8,4,2,1
// ].


#include <iostream>
using namespace std;
int main(){
    int n;
    int arr[100000];

    cin >> n;

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    bool palindrome = true;


    for(int j = 0 ; j <= (n-1)/2 ; j++){
        if(arr[j] != arr[n - 1 - j]){
          palindrome = false;
          break;
        }
    }

    if(palindrome)
       cout << "YES";
    else
       cout << "NO";
    
    return 0;
}