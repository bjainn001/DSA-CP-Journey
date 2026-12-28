#include <bits/stdc++.h>
using namespace std;

void solution(){
        int k;
        cout << "How many elements do you want in your array?: \n";
        cin >> k;

        vector<char> v;

        while(k--){
                char m;
                cout << "Enter the element for your array: \n";
                cin >> m;

                v.emplace_back(m);
        }

        for(int x : v){
                cout << x << " ";
        }

        cout << endl;

        for(int i = 0; i <= (v.size() - 1) / 2; i++){
                char temp = v[i];
                v[i] = v[v.size() - 1 - i];
                v[v.size() - 1 - i] = temp;
        }

        for(int x : v){
                cout << x << " "; 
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