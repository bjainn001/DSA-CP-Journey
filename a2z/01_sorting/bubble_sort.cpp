#include <bits/stdc++.h>
using namespace std;

void bubblesort(vector<int>& v){
        for(int i = 0; i < v.size() - 1; i++){
                bool swapped = false;
                for(int j = 0; j < v.size() - 1 - i; j++){
                        if(v[j] > v[j + 1]){
                                int temp;
                                temp = v[j + 1];
                                v[j + 1] = v[j];
                                v[j] = temp;
                                swapped = true;
                        }
                }
                if(swapped == false){
                        break;
                }
        }

        for(auto it : v){
                cout << it << " ";
        }
}

int main(){
        
        int size;
        cin >> size;
        vector<int> v(size);
        for(int i = 0; i < size; i++){
                cin >> v[i];
        }
        bubblesort(v);
        return 0;
}