// O. Fibonacci
// time limit per test1 second
// memory limit per test256 megabytes
// Our friend Ouda assumes that he is a smart person, so Adham decided to prove that he is wrong.

// Adham will give Ouda an integer number n
//  where Ouda is asked to print the number of Fibonacci Numbers in range from 0
//  to N
// . Ouda is afraid from solving the task wrong and embarrass himself, so he asked for your help.

// Note : To create the Fibonacci sequence follow the following steps:

// Fib(1)=0
// Fib(2)=1
// Fib(n)=
//  Fib(n−1)
//  + Fib(n−2)
// .
// So the sequence will be like that : 0,1,1,2,3,5,8,...
//  and so on.

// Input
// Only one line containing a number N
//  (1≤N≤50)
// .

// Output
// Print the number of Fibonacci Numbers in range from 0
//  to N
// .

// Example
// InputCopy
// 15
// OutputCopy
// 8
// Note
// In the first example :

// In range from 1
//  to 15
//  the sequence is 0,1,1,2,3,5,8,13
// So, we have 8
//  Fibonacci numbers.

#include <iostream>
using namespace std;

int main() {
    long long n;
    cin >> n;

    long long a = 0, b = 1;
    int count = 0;

    while (a <= n) {
        count++;

        long long next = a + b;
        a = b;
        b = next;
    }

    cout << count;

    return 0;
}