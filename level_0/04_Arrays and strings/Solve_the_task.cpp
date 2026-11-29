// N. Solve the task
// time limit per test1 second
// memory limit per test256 megabytes
// Coach Medo gave Gom3a a task. The task was too easy for Gom3a, so he gave it to you to solve.

// You will be given an array of n
//  integers, print the largest possible result for ai×i−aj×j
// .

// Note : Numbers i
//  and j
//  must be distinct, where (1≤i<j≤n)
// .

// Input
// First line contains one integer n
//  (2≤N≤104)
// .

// Second line contains n
//  numbers (−106≤ai≤106)
// .

// Output
// Print a single line that contains the largest possible result for the equation shown above.

// Example
// InputCopy
// 4
// 10 5 6 3
// OutputCopy
// 6
// Note
// In the first example :

// After trying all possible (i,j)
//  :

// For i=1,
//  j=2
// , the result will be (10×1−5×2=0)
// .
// For i=1,
//  j=3
// , the result will be (10×1−6×3=−8)
// .
// For i=1,
//  j=4
// , the result will be (10×1−3×4=−2)
// .
// For i=2,
//  j=3
// , the result will be (5×2−6×3=−8)
// .
// For i=2,
//  j=4
// , the result will be (5×2−3×4=−2)
// .
// For i=3,
//  j=4
// , the result will be (6×3−3×4=6)
// .
// So the result will be 6
// .

#include <iostream>
#include <string>
using namespace std;

int main(){

    int n;
    int arr[1000000];

    cin >> n;

    if(n < 2){
        cout << "enter num larger than 2";
    }
    else if(n > 10000){
        cout << "enter num less than 10000";
    }

    for(int a = 0 ; a < n; a++){
        cin >>arr[a];
    }

    long long product_of_i = arr[0];
    long long product_of_j = arr[0];

    for(int i = 0; i < n ; i++){
        for(int j = i+1 ; j < n ; j++){
            if(product_of_j > arr[j]*j){
                product_of_j = arr[j]*j;
            }
        }

        if(product_of_i < arr[i]*i){
            product_of_i = arr[i]*i;
        }
    }

    cout << product_of_i - product_of_j;
}