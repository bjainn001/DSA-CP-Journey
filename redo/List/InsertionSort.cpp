#include <bits/stdc++.h>
using namespace std;

void insertionsort(vector<int>& v){
        for(int i = 1; i < v.size(); i++){
                for(int j = i; j > 0; j--){
                        if(v[j] < v[j - 1]){
                                int temp = v[j];
                                v[j] = v[j - 1];
                                v[j - 1] = temp;
                        }
                }
        }
}

int main(){
        vector<int> v;
        int n;
        cout << "How many elments you'd want in your vector?: ";
        cin >> n;

        for(int i = 0; i < n; i++){
                int m;
                cout << "Enter the #" << i + 1 << " element for your array: ";
                cin >> m;
                v.emplace_back(m);
        }

        cout << "Initial state of the array: ";

        for(int i : v){
                cout << i << " ";
        }

        cout << endl;

        insertionsort(v);

        cout << "Final state of the array: ";

        for(int x : v){
                cout << x << " ";
        }

        return 0;
}