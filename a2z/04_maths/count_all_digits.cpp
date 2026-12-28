// The goal is to write a program which counts the number of digits in a given integer. 

#include <bits/stdc++.h>
using namespace std;

int countthedigits(int n){
        if(n <= 0){
                return 0;
        }

        int digits = 0;

        while(n > 0){
                n = n / 10;
                digits++;
        }

        return digits;
}

int main(){
        int n;
        cout << "Enter a number: ";
        cin >> n;

        cout << countthedigits(n);

        return 0;
}