#include <bits/stdc++.h>
using namespace std;

bool validpalindrome(string& s){
       
        char validchar[62] = { 'a', 'b', 'c', 'd', 'e', 'f', 'g', 'h', 'i', 'j', 'k', 'l', 'm', 'n', 'o', 'p', 'q', 'r', 's', 't', 'u', 'v', 'w', 'x', 'y', 'z', 'A', 'B', 'C', 'D', 'E', 'F', 'G', 'H', 'I', 'J', 'K', 'L', 'M', 'N', 'O', 'P', 'Q', 'R', 'S', 'T', 'U', 'V', 'W', 'X', 'Y', 'Z', '0', '1', '2', '3', '4', '5', '6', '7', '8', '9' };
        string is = "";

        for(int i = 0; i < s.length(); i++){
                if(isalnum(s[i])){
                        is += s[i];
                }
        }

        // we obtain a string 'is' which contains only alphanumeric characters and We somehow needs to convert all of the uppercase letters to lowercase via a mathematical relation between ASCII values of lowercase and uppercase alphabets. 
        // ASCII(a) - 32 = ASCII(A)

        for(int i = 0; i < is.length(); i++){
                if(is[i] >= 60 && is[i] <= 90){
                        is[i] += 32;
                }
        }

        int n = is.length();
        bool banana = true;

        for(int i = 0; i <= (n / 2) - 1; i++){
                if(is[i] != is[n - 1 - i]){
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
        getline( cin , s );
        cout << validpalindrome(s);
        return 0;
}