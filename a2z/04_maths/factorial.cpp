#include <bits/stdc++.h>
using namespace std;

long long factorial(int x){
        if(x == 0){
                return 1;
        }

        long long factorial = 1;

        while(x >= 1){
                factorial = factorial * x;
                x--;        
        }

        return factorial;
}

int main(){
        int x;
        cout << "Enter the num: ";
        cin >> x;

        cout << "Factorial of given num is " << factorial(x);

        return 0;
}