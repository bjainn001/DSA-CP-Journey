#include <bits/stdc++.h>
using namespace std;

int score(string s){
        int score = 0;

        for(int i = 0; i < s.size() - 1; i++){
                score = score + abs(s[i] - s[i + 1]);
        }

        return score;
}

int main(){
        string s;
        cout << "Enter a string: ";
        cin >> s;

        cout << "Score of your string is " << score(s);
        return 0;
}