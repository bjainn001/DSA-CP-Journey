#include <bits/stdc++.h>
using namespace std;

void solution(){
        int rating;
        cin >> rating;

        if(rating <= 1399){
                cout << "Division 4\n";
                return;
        }

        if(rating >= 1900){
                cout << "Division 1\n";
                return;
        }

        if(rating >= 1400 && rating <= 1599){
                cout << "Division 3\n";
                return;
        }

        if(rating >= 1600 && rating <= 1899){
                cout << "Division 2\n";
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