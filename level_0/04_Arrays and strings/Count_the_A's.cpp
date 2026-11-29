// G. Count the A's
// time limit per test1 second
// memory limit per test256 megabytes
// As his name starts with letter 'A', Adham loves this letter.

// Adham will give you a string S
//  and your task is to print the number of times letter ′A′
//  or ′a′
//  appears (either in uppercase or lowercase).

// Input
// Only one line contains string S
//  (1≤|S|≤107)
//  – where |S|
//  is the length of the string.

// Output
// Print the answer required above.

// Examples
// InputCopy
// Adham
// OutputCopy
// 2
// InputCopy
// HelwanIcpc
// OutputCopy
// 1

#include <iostream>
#include <string>
using namespace std;
int main(){
    int counter = 0;
    string word;
    cin >> word;

    for(char c : word){
        if(c == 'a' || c == 'A'){
            counter++;
        }
    }
    cout << counter;

    return 0;
    
}