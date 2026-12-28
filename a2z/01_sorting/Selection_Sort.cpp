#include <bits/stdc++.h>
using namespace std;

void selectionsort(vector<int>& v){
        for(int i = 0; i < v.size(); i++){
                int min = v[i];
                int minIndex = i;
                for(int j = i; j < v.size(); j++){
                        if(min > v[j]){
                                min = v[j];
                                minIndex = j;
                        }
                }

                // Finding minimum element and it's index first in each iteration and then swapping the minimum element with the first element,
                //  of the unsorted array.

                int temp;
                temp = v[i];
                v[i] = v[minIndex];
                v[minIndex] = temp; 
        }
}

int main(){
        int size;
        cin >> size;
        vector<int> v(size);
        for(int i = 0; i < size; i++){
                cin >> v[i];
        }
        selectionsort(v);
        return 0; 
}