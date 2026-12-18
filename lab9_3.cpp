/*
"Enter your age: "
"Enter your height: "
"Enter your bounty: "
"Your character = "
"Zoro"
"Sanji"
"Usopp"
"Chopper"
"Franky"
"Brook"
"Jinbe"
*/
#include <iostream>
#include <string>
using namespace std;

int main(){
    string character;
    int age,height,bouty;
    
    cout << "Enter your age: ";
    cin >> age;
    if(age <= 25){
        cout << "Enter your height: ";
        cin >> height;
        if(height < 100){
            character = "Chopper";
        }
        else if(height < 180){
            character = "Usopp";
        }
        else{
            cout << "Enter your bounty: ";
            cin >> bouty;
            if(bouty > 1100000000){
                character = "Zoro";
            }
            else{
                character = "Sanji";
            }
        }
    }
    else if(age <= 60){
        cout << "Enter your bounty: ";
        cin >> bouty;
        if(bouty > 500000000){
            character = "Jinbe";
        }
        else{
            character = "Franky";
        }
    }
    else{
        character = "Brook";
    }
    cout << "Your character = " << character;
}