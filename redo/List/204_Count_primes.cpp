#include <bits/stdc++.h>
using namespace std;

int countprimes(int n){

        if(n <= 2){
                return 0;
        }
        
        vector<bool> prime(n , true); 

        prime[0] = false;
        prime[1] = false;

        for(int i = 2; i < n; i++){
                if(prime[i] == true){
                        for(int j = 2*i; j < n; j = j + i){
                                prime[j] = false;
                        }
                }
        }

        int sum = 0;

        for(auto x : prime){
                if(x == true){
                        sum = sum + 1;
                }
        }

        return sum;
}

int main(){
        int x;
        cout << "Enter the num: ";
        cin >> x;

        cout << "There are " << countprimes(x) << " primes less than the give number " << x;

        return 0;
}