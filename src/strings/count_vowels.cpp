#include<iostream>
using namespace std;
                   
int main() {

    int vowel=0,consonant=0,digit=0,space=0,specialCharacter=0;
    char input[100];

    cout << "Enter any string:";
    cin.getline(input,100);

    for(int i=0;input[i] != '\0';i++){
        char c = input[i];
        bool counted = false;

        if(c >= 'A' && c <= 'Z'){
            c = c + 32;
        }

        if(c >= 'a' && c <= 'z'){
            if(c=='a'||c=='e'||c=='i'||c=='o'||c=='u'){
                vowel++;
                counted = true;
            }
            else{
                consonant++;
                counted = true;
            }
        }

        else if(c >= '0' && c <= '9'){
            digit++;
            counted = true;
        }

        else if(c == ' '){
            space++;
            counted = true;
        }

        else if(counted == false){
            specialCharacter++;
        }

    }

cout << "Vowels:" << vowel << endl;
cout << "consontants:" << consonant <<endl;
cout << "digits:"<< digit <<endl;
cout << "space:" << space <<endl;
cout << "special character:" << specialCharacter << endl;

return 0;

}