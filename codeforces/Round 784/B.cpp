#include <bits/stdc++.h>
using namespace std;

void solution(){
        int size; 
        cin >> size;

        vector<int> v;

        for(int i = 0; i < size; i++){
                int m;
                cin >> m;
                v.emplace_back(m);
        }

        if(size < 3){
                cout << -1 << "\n";
                return;
        }

        unordered_map<int , int> hash;

        for(int i = 0; i < v.size(); i++){
                hash[v[i]]++;
        }

        for(auto const& [ key , value ] : hash){
                if(value >= 3){
                        cout << key << "\n";
                        return;
                }
        }

        cout << -1 << "\n";
        return;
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