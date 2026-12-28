#include <bits/stdc++.h>
using namespace std;

int factorial(int factoriall , int n , int start){
        if(n <= 1){
                return 1;
        }

        else if(start >= n){
                return factoriall;
        }
        start++;
        factoriall = factoriall * start;


        return factorial(factoriall , n , start); 
}

int main(){
        int factoriall = 1;
        int n;
        cout << "Enter a number 'n': \n";
        cin >> n;

        int start = 1; 

        cout << "Factorial of given number 'n' is: " << factorial(factoriall , n , start);
        return 0; 
}