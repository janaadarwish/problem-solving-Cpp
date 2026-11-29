// A. Increase the Income
// time limit per test1 second
// memory limit per test256 megabytes
// Seif has a big supermarket where he sells N
//  products, each product has price xi
//  where (1≤i≤n)
// .

// This month, his income wasn't as expected, so he decided to increase the price of each product by k
// .

// Given the prices of N
//  products and k
// , print the price of each product in order after increasing their prices by k
// .

// Input
// First line contains a number N
//  (1≤N≤105)
//  – number of products.

// Second line contains N
//  numbers (0≤xi≤109)
// .

// Third line contains a number k
//  (0≤k≤109)
// .

// Output
// Print the price of each product in order after increasing their prices by k
// .

// Example
// InputCopy
// 4
// 10 30 55 125
// 10
// OutputCopy
// 20 40 65 135 


#include <iostream>
using namespace std;

int main(){
    int n;
    cin >> n;
    
    int arr[1000];

    for(int i=0 ; i < n ; i++){
        cin >> arr[i];
    }

    int x; 
    cin >> x;
    
    for(int i = 0 ; i < n ; i++){
        cout << arr[i] + x << " ";
    }
    return 0;
}