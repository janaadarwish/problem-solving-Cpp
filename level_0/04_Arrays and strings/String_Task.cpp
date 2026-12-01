// I. String Task
// time limit per test1 second
// memory limit per test256 megabytes
// While studying strings, Kholy faced a very interesting task and he wants your help.

// Given two strings X
//  and Y
//  . Print the smallest lexicographical one after sorting each string.

// Note: Lexicographical is the way of ordering the words based on the alphabetical order of their component letters.

// Input
// first line contains one string X
//  (1≤|X|≤20)
//  consists of lowercase English letters.

// second line contains one string Y
//  (1≤|Y|≤20)
//  consists of lowercase English letters.

// Output
// Print the smallest lexicographical string.

// Examples
// InputCopy
// cab
// abd
// OutputCopy
// abc
// InputCopy
// azebc
// az
// OutputCopy
// abcez
// Note
// For more information visit Lexicographical Order.

// Note : To sort a string in C++, you can use sort function :

// #include <iostream>
// int main() {
//     string s;
//     cin >> s;
//     sort(s.begin(), s.end());
//     cout << s;
// }

#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main() {
    string x, y;

    cin >> x >> y;

    sort(x.begin(), x.end());
    sort(y.begin(), y.end());

    if(x < y){
        cout << x;
    }
    else{
        cout << y;
    }

}