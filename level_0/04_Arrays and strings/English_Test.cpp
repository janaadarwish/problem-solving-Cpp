// E. English Test
// time limit per test1 second
// memory limit per test256 megabytes
// Romyoo is a professional English speaker, whenever he meets someone, he tests him to see if he is good in English as him.

// The test is simple. Romyoo gives you an English word and you have to spell it letter by letter.

// Given a string S
//  representing the word, print the answer.

// Input
// One line contains a string S
//  (1≤|S|≤105)
//  – where |S|
//  is the length of the string.

// Output
// Print the answer.

// Example
// InputCopy
// Hello
// OutputCopy
// H e l l o 
// Note
// Notice that : To get the size of a string in C++, use the size() function :

// #include <iostream>
// using namespace std;
// int main() {
//     string str;
//     cin >> str;
//     int str_size = str.size();
//     cout << str_size;
// }

#include <iostream>
#include <string>
using namespace std;
int main(){
    string str;
    cin >> str;

    int size = str.size();

    for(int i = 0 ; i < size ; i++){
        cout<< str[i];

        if(i < size - 1){
            cout << ' ';
        }
    }


    return 0;
    
}