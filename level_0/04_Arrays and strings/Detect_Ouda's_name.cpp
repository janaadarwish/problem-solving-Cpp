// L. Detect Ouda's name
// time limit per test1 second
// memory limit per test256 megabytes
// Our friend Ouda was competing in a world-wide competition. After the competition is over, it is time to announce the winners.

// Ouda has a small problem which is that the man announcing the name of the winners speaks too fast. Ouda wasn't sure if he will be able to hear his name if he won, so he recorded the winners announcement and converted it into text then gave it to you.

// Given a string S
// , your task is to determine whether Ouda's name has been announced or not.

// Input
// Only one line contains a string S
//  (1≤|S|≤1000)
//  where |S|
//  is the length of the string.

// Output
// Print "YES" if the string contains "Ouda", otherwise print "NO".

// Examples
// InputCopy
// AhmedGom3aOudaMedoAzzam
// OutputCopy
// YES
// InputCopy
// AdhamOudSeifa
// OutputCopy
// NO
// InputCopy
// BatsyTanjirou
// OutputCopy
// NO

#include <iostream>
#include <string>
#include <algorithm>
using namespace std;
int main(){
    string s;
    cin >> s;

    bool ouda = false;

    for(int i = 0; i < s.length() ; i++){
        if(s[i] == 'O' && s[i+1] == 'u' &&
             s[i+2] == 'd' && s[i+3] == 'a'){
                ouda = true;
                break;
            }
    }

    if(ouda == true){
        cout <<"YES";
    }
    else{
        cout <<"NO";
    }

}