#include <bits/stdc++.h>
using namespace std;

void recursivebubblesort(vector<int>& v , int i , int j){
        if(i >= v.size()){
                return;
        }

        if(j >= v.size() - 1 - i){
                recursivebubblesort(v , i + 1 , 0);
                return;
        }

        if(v[j] > v[j + 1]){
                int temp;
                temp = v[j + 1];
                v[j + 1] = v[j];
                v[j] = temp;
        }

        recursivebubblesort(v , i , j + 1);
        return;
}

int main(){
        int size;
        cin >> size;
        vector<int> v(size);
        for(int i = 0; i < size; i++){
                cin >> v[i];
        }
        int i = 0;
        int j = 0; 
        recursivebubblesort(v , i , j);

        for(int x : v){
                cout << x << " ";
        }
        return 0;
}