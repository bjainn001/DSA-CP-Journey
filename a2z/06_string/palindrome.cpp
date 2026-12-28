// Palindrome check when the string does not have any white space.

#include <bits/stdc++.h>
using namespace std;

bool PalindromeCheck(string& s){
        int n = s.length();
        bool banana = true;

        for(int i = 0; i <= (n / 2) - 1; i++){
                if(s[i] != s[n - 1 - i]){
                        banana = false;
                        break;
                }
        }

        if(banana == false){
                return false;
        }
        
        else return true;
}

int main(){
        string s;
        cout << "Please enter a string: \n";
        cin >> s;

        cout << PalindromeCheck(s);

        return 0;
}