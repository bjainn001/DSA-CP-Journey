#include <bits/stdc++.h>
using namespace std;

bool perfectnumber(long long x){
        if(x <= 5){
                return false;
        }

        int sum = 1;
        vector<int> div;

        for(int i = 2; i * i <= x; i++){
                if(x % i == 0){
                        div.emplace_back(i);
                        if(i != sqrt(x)){
                                div.emplace_back(x / i);
                        }
                }
        }

        for(int a : div){
                sum = sum + a;
        }

        if(sum == x){
                return true;
        }
        else return false;
}

int main(){
        long long x;
        cout << "Enter the num: ";
        cin >> x;

        cout << perfectnumber(x);

        return 0;
}