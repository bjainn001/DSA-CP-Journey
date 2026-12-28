#include <bits/stdc++.h>
using namespace std;

string LongestPrefix(vector<string>& strs){
        string finalprefix = "";

        string prefix;

        bool common = true;

        sort(strs.begin() , strs.end());

        for(int i = 0; i < strs[0].size(); i++){
                for(int j = 0; j < strs.size() - 1; j++){
                        if(strs[j][i] != strs[j + 1][i]){
                                common = false;
                                return finalprefix;
                        }
                }

                finalprefix = finalprefix + strs[0][i];
        }

        return finalprefix;
}

int main(){
        int n;
        cout << "Enter the number of strings you want in your vector: \n";
        cin >> n;

        vector<string> v;

        while(n--){
                string m;
                cout << "Enter the element: \n";
                cin >> m;

                v.emplace_back(m);
        }

        cout << LongestPrefix(v);

        return 0;
}