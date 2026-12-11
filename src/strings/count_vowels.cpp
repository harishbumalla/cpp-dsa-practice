#include<iostream>
#include<string>
using namespace std;

int main() {

    int vowel = 0, consonant = 0;
    int digit = 0;
    int space = 0;
    int specialCharacter = 0;
    string input;

    cout<<"Enter any string: ";
    getline(cin, input);

    for(int i=0; input[i] != '\0'; i++) {

        char c = input[i];

        if(c >= 'A' && c <= 'Z') {
            c = c + 32;
        }

        if(c >= 'a' && c <= 'z') {

            if(c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') {
                vowel++;
            }
            else {
                consonant++;
            }

        }

        else if(c >= '0' && c <= '9') {
            digit++;
        }

        else if(c == ' ') {
            space++;
        }

        else {
            specialCharacter++;
        }

    }

    cout<<"Vowels: "<<vowel<<endl;
    cout<<"Consonants: "<<consonant<<endl;
    cout<<"Digits: "<<digit<<endl;
    cout<<"Spaces: "<<space<<endl;
    cout<<"Special characters: "<<specialCharacter<<endl;

    return 0;
}