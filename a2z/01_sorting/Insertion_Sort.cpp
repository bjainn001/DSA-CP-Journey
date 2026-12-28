#include <bits/stdc++.h>
using namespace std;

void insertionsort(vector<int>& v){
        for(int i = 0; i < v.size(); i++){
                int j = i;
                while(j > 0 && v[j - 1] > v[j]){
                        int temp;
                        temp = v[j];
                        v[j] = v[j - 1];
                        v[j - 1] = temp;
                        j--;

                        for(auto x : v){
                                cout << x << " ";           // example array: 12 34 5 87 69 196 22 1 15 1589
                        }
                        cout << endl;
                }
        }

}


int main(){
        int size;
        cin >> size;
        vector<int> v(size);
        for(int i = 0; i < size; i++){
                cin >> v[i];
        }
        insertionsort(v);
        return 0;
}