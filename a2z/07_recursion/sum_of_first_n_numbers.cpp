#include <bits/stdc++.h>
using namespace std;

int sumoffirstnnumbers(int sum , int n , int start){
        if(start > n){
                return sum;
        }

        sum = sum + start;
        start++;

        return sumoffirstnnumbers(sum , n , start);
}

int main(){
        int sum = 0;
        int n;

        cout << "Enter a number 'n': \n";
        cin >> n;

        int start = 0;
        cout << "sum of first 'n' natural numbers is: " << sumoffirstnnumbers(sum , n , start);

        return 0; 
}