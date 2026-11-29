// B. Tickets
// time limit per test1 second
// memory limit per test256 megabytes
// Azzam has 2
//  tickets for Al-Ahly vs Zamalek match and he doesn't want to attend the match alone.

// Well, Azzam has N
//  friends. He will go to the match with one of his friends, if at least one of them has the same age as Azzam.

// You will be given N
//  integers represent the ages of n
//  Azzam's friends and an integer X
//  represents Azzam's age. Determine whether he will attend the match or not.

// Input
// First line contains a number N
//  (1≤N≤105)
//  – number of friends.

// Second line contains N
//  numbers (0≤Ai≤109)
// .

// Third line contains a number X
//  (0≤X≤109)
//  – Azzam's age.

// Output
// Print "YES" if Azzam will go to the match and "NO" otherwise.

// Examples
// InputCopy
// 5
// 18 19 25 24 14
// 19
// OutputCopy
// YES
// InputCopy
// 5
// 18 20 25 24 14
// 19
// OutputCopy
// NO

#include <iostream>
using namespace std;

int main(){
    int numOfFriends;
    int age;

    cin >> numOfFriends;

    int arr[100000];

    for(int i = 0 ; i < numOfFriends ; i++){
        cin >> arr[i];
    }

    cin >> age;

     for (int i = 0; i < numOfFriends; i++) {
        if (age == arr[i]) {
            cout << "YES";
            return 0;
        }
    }

    cout << "NO";

    return 0;
}