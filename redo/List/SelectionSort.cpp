#include <bits/stdc++.h>
using namespace std;

void selectionsort(vector<int>& v){
        for(int i = 0; i < v.size(); i++){
                int minIDX = i;

                for(int j = i + 1; j < v.size(); j++){
                        if(v[j] < v[minIDX]){
                                minIDX = j;
                        }
                }

                int temp;
                temp = v[minIDX];
                v[minIDX] = v[i];
                v[i] = temp;
        }
}

int main(){
        int size;
        cout << "What should be the size of your vector?: ";
        cin >> size;

        vector<int> v(size , 0);

        for(int i = 0; i < size; i++){
                cout << "Enter the #" << i + 1 << " element for your vector: ";
                cin >> v[i];
        }

        selectionsort(v);

        for(int i : v){
                cout << i << " ";
        }

        return 0;
}