#include <bits/stdc++.h>
using namespace std;

// The goal is to write a program that returns true if a number is palindrome and returns false if number is not a palindrome

bool palindrome(int x){
        if(x < 0){
                return false;
        }

        if(x < 12){
                return true;
        }

        int y = x;

        int revint = 0;

        while(x != 0){
                int digit = x % 10;
                revint = (revint * 10) + digit;
                x = x / 10;
        }

        if(y == revint){
                return true;
        }
        else{
                return false;
        }
}

int main(){
        int x;
        cout << "Enter a number: ";
        cin >> x;

        cout << palindrome(x);

        return 0;
}