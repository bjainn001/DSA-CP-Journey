#include <bits/stdc++.h>
using namespace std;

string frequencysort(string& s){
        unordered_map <char , int> mpp;
        
        for(char c : s){
                mpp[c]++;
        }

        vector<pair<char , int>> v(mpp.begin() , mpp.end());
        sort(v.begin() , v.end() , [](auto const& a , auto const& b){
                return a.second > b.second;
        });

        string answer = "";

        for(auto const& p : v){
                answer.append(p.second , p.first);
        }

        return answer;
}

int main(){
        string s;
        cout << "Enter a string, please: \n";
        cin >> s;

        cout << frequencysort(s);

        return 0;
}