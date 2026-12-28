#include <bits/stdc++.h>
using namespace std;

void pattern11(int n){
        for(int i = 1; i <= n; i++){
                for(int j = 0; j < i; j++){
                        cout << (i + j) % 2 << " ";
                }

                cout << endl;
        }
}

int main(){
        int n;
        cout << "Enter a number n: ";
        cin >> n;

        pattern11(n);
        return 0;
}