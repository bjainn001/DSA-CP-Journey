#include <bits/stdc++.h>
using namespace std;

void recursiveinsertionsort(vector<int>& v , int i , int j){
        if(i >= v.size()){
                return;
        }

        if(j <= 0){
                recursiveinsertionsort(v , i + 1 , i + 1);
                return;
        }

        if(v[j - 1] > v[j]){
                int temp;
                temp = v[j];
                v[j] = v[j - 1];
                v[j - 1] = temp;
                recursiveinsertionsort(v , i , j - 1);
                return;
        }
        else{
                recursiveinsertionsort(v , i + 1 , i + 1);
                return;
        }

        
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
        int j = i;
        recursiveinsertionsort(v , i , j);

        for(int x : v){
                cout << x << " ";
        }
        return 0;
}