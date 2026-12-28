#include <bits/stdc++.h>
using namespace std;

void solution(){
        long long x;
        cin >> x;

        if(x == 1){
                cout << "Yes\n";
                return;
        }

        if(x % 2 != 0){
                cout << "Yes\n";
                return;
        }

        if((x / 2) % 2 != 0){
                cout << "No\n";
                return;
        }
        else{
                cout << "Yes\n";
                return;
        }
}

int main(){
        ios::sync_with_stdio(false);
        cin.tie(nullptr);

        int t = 1;
        cin >> t;

        while(t--){
                solution();
        }

        return 0;
}