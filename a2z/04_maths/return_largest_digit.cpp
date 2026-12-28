#include <bits/stdc++.h>
using namespace std;

int largestdigit(int x){
        x = abs(x);
        int digit = 0;
        while(x != 0){
                int lastdigit = x % 10;
                x = x / 10;

                if(digit < lastdigit){
                        digit = lastdigit;
                }
        }

        return digit;
}

int main(){
        int x;
        cout << "Enter the num: ";
        cin >> x;

        cout << "The largest digit is " << largestdigit(x);
        return 0;
}