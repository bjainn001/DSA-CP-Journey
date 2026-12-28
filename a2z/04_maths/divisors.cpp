// Goal is to write a program so that we can store all of the divisors of a given number in an array and print them in a sorted way.

#include <bits/stdc++.h>
using namespace std;

vector<int> bubblesort(vector<int>& v){
        for(int i = 0; i < v.size() - 1; i++){
                bool swapped = false;
                for(int j = 0; j < v.size() - 1 - i; j++){
                        if(v[j] > v[j + 1]){
                                int temp;
                                temp = v[j + 1];
                                v[j + 1] = v[j];
                                v[j] = temp;
                                swapped = true;
                        }
                }
                if(swapped == false){
                        break;
                }
        }
        
        return v;
}

void divisors(int x){
        vector<int> divisor;

        for(int i = 1; i * i <= x; i++){
                if(x % i == 0){
                        divisor.emplace_back(i);
                        if(i != sqrt(x)){
                                divisor.emplace_back(x / i);
                        }
                }
        }

        bubblesort(divisor);

        for(auto it : divisor){
                cout << it << " ";
        }
}

int main(){
        int x;
        cout << "Enter the num: ";
        cin >> x;
        divisors(x);
        return 0;
}