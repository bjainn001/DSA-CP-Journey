#include <bits/stdc++.h>
using namespace std;

bool primenumber(int x){
        if(x <= 1){
                return false;
        }

        for(int i = 2; i * i <= x; i++){
                if( x % i == 0){
                        return false; 
                }
        }

        return true;
}

int main(){
        int x;
        cout << "Enter the num: ";
        cin >> x;

        cout << primenumber(x);

        return 0;
}