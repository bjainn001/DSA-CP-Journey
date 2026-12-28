#include <bits/stdc++.h>
using namespace std;

int lcm(int n1 , int n2){

        if( n1 == n2 ){
                return n1;
        }

        if(n2 < n1){
                int temp = n1;
                n1 = n2;
                n2 = temp;

        }

        if(n2 % n1 != 0){
                return (n1 * n2);
        }
        else{
                return n2;
        }
}

int main(){
        int n1;
        cout << "Enter the first number: ";
        cin >> n1;

        int n2;
        cout << "Enter the second number: ";
        cin >> n2;

        cout << lcm(n1 , n2);

        return 0;
}