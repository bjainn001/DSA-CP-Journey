// The goal is to return a number which is exact reverse of the given number 

#include <bits/stdc++.h>
using namespace std;

int reverseint(long long x){
        if(x == 0){
                return 0;
        }

        if (x <= -2147483648LL || x >= 2147483647LL) { return 0; }

        long long n = abs(x);
        long long revint = 0;

        while(n != 0){
                int lastdigit = n % 10;
                revint = (revint * 10) + lastdigit;
                n = n / 10;
        }

        if (revint <= -2147483648LL || revint >= 2147483647LL) { return 0; }

        if(x > 0){
            return revint;
        }
        else{
            return -revint;
        }
}

int main(){
        long long n;
        cout << "Enter a number: ";
        cin >> n;

        cout << reverseint(n);

        return 0;
}