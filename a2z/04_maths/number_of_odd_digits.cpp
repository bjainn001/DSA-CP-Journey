// The goal is to write a program which returns the number of odd digits in a given integer

#include <bits/stdc++.h>
using namespace std;

int odddigits(int n){

        if(n <= 0){
                return 0;
        }

        int lastdigit = 0;
        int oddcount = 0;

        while(n > 0){
                lastdigit = n % 10;
                n = n / 10;
                if(lastdigit % 2 != 0){
                        oddcount++;
                }
        }

        return oddcount;
}

int main(){
        int n;
        cout << "Enter a number: ";
        cin >> n;

        cout << odddigits(n);

        return 0;
}