#include<iostream>
using namespace std; 

int main() {
    char word;
    cout << "Enter an alphabet: ";
    cin >> word;
    
    if (word == 'a' || word == 'e' || word == 'i' || word == 'o' || word == 'u' ||
        word == 'A' || word == 'E' || word == 'I' || word == 'O' || word == 'U') 
        {
        cout << "Given word is a vowel";
        } 
        else 
        {
        cout << "Given word is a consonant";
        }
}
