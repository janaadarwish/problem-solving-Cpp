// M. Caps Lock
// time limit per test1 second
// memory limit per test256 megabytes
// Caps Lock is a keyboard button that allows you to switch the letter form from uppercase to lowercase or vise versa (او العكس).

// Jimy was writing a letter for Ouda and for some reason his Caps Lock was not working well, so all the words in the letter was sent in the opposite case. So if a letter is meant to be lowercase, it was written in uppercase and vice verse.

// Given the sent letter, print how the letter would be if the caps lock was working well.

// Input
// One line contains a string S
//  (1≤|S|≤105)
//  – where |S|
//  is the length of S
// .

// S
//  contain lower case , upper case , space and/or special letters.

// Note : It's guaranteed S
//  not contain only Spaces

// Output
// Print the answer.

// Examples
// InputCopy
// hI oUDA , hOW aRE yOU ?
// OutputCopy
// Hi Ouda , How Are You ?
// InputCopy
// SINCE YOU WORK AS A HACKER ,i THINK MY EMAIL "gIMY@GMAIL.COM" HAS BEEN HACKED ,cAN YOU RETRIEVE IT FOR ME?
// OutputCopy
// since you work as a hacker ,I think my email "Gimy@gmail.com" has been hacked ,Can you retrieve it for me?
// Note
// Hint : To input a whole line including spaces, use getline function :

// #include <iostream>
// int main() {
//     string s;
//     getline(cin, s);
//     cout << s;
// }

#include <iostream>
#include <string>
using namespace std;
int main(){
    string sentence;
    getline(cin, sentence);

    for(char& c : sentence){
        if(c >= 'a' && c <= 'z'){
            c = c - 32;
        }
        else if (c >= 'A' && c <= 'Z') {
            c = c + 32;
        }
    }
    cout << sentence;

    return 0;
    
}