#include <bits/stdc++.h>
using namespace std;

bool solution(string s , string t){
        unordered_map<int , int> sm;
        unordered_map<int , int> tm;

        for(int i = 0; i < s.size(); i++){
                sm[s[i]]++;
        }

        for(int i = 0; i < t.size(); i++){
                tm[t[i]]++;
        }

        if(sm == tm){
                return true;
        }
        else return false;
}

int main(){
        string s;
        cin >> s;

        string t;
        cin >> t;

        cout << solution(s , t);

        return 0;
}