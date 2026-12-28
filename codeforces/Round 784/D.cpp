#include <bits/stdc++.h>
using namespace std;

void solution(){
        int n;
        cin >> n;

        string s;
        cin >> s;

        // inputs done

        string white = "";

        for(int i = 1; i <= n; i++){
                white = white + "W";
        }

        if(s == white){
                cout << "YES\n";
                return;
        }

        // checked for all whites

        int r = 0;
        int b = 0;

        for(int i = 0; i < n; i++){
                if(s[i] == 'R'){
                        r++;
                }
                else if(s[i] == 'B'){
                        b++;
                }
        }

        if(r == n || b == n){
                cout << "NO\n";
                return;
        }

        // checked for all same polarity.

        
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