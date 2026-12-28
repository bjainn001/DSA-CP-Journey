#include <bits/stdc++.h>
using namespace std;

int fibonacci(int x){
        if(x < 0){
                return -1;
        }

        if(x == 0){
                return 0;
        }

        if(x == 1){
                return 1;
        }

        int answer = fibonacci(x - 1) + fibonacci(x - 2);
        return answer;
}

int main(){
        int x;
        cout << "Please enter a whole number: \n";
        cin >> x;

        cout << "The xth term of 0 indexed fibocacci is " << fibonacci(x);
        return 0;
}