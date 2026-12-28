#include <bits/stdc++.h>
using namespace std;

int uniqueelements(int arr[] , int size){
        set<int> st; 

        for(int i = 0; i < size; i++){
                st.insert(arr[i]);
        }

        // another method

        int u = 0;

        for(int v = 1; v < size; v++){
                if(arr[v] != arr[u]){
                        arr[u + 1] = arr[v];
                        u++;
                }
        }

        return u + 1;

        // new array

        /* int i = 0;

        for(auto it : st){
                arr[i] = it;
                i++;
        }

        return st.size(); */
}

int main(){
        int size;
        cout << "Enter the size of your array: \n";
        cin >> size;
        int arr[size];

        for(int i = 0; i < size; i++){
                cin >> arr[i];
        }

        cout << "The number of unique elements in the array is " << uniqueelements(arr , size);
        return 0;
}