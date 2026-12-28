#include <bits/stdc++.h>
using namespace std;

string solution(string num){
        int digits = num.size() - 1;
        int imp = -1; 

        for(int i = digits; i >= 0; i--){
                int lastdigit = num[i] - 0;

                if(lastdigit % 2 != 0){
                        imp = i;
                        break;
                }
        }

        if(imp == -1){
                return "";
        }

        return num.substr(0 , imp + 1);
}

int main(){
        string num;
        cout << "apple\n";
        cin >> num;
        cout << "apple\n";
        cout << "Answer: " << solution(num);
        return 0;
}