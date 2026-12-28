#include <bits/stdc++.h>
using namespace std;

bool comp(pair<int , int> a , pair<int , int> b){
        if(a.second > b.second){
                return true;
        }

        else if(a.second == b.second){
                return a.first < b.first;
        }
        return false;
}

int SecondmostFrequentElement(){
        int size;
        cout << "Enter the size of your array: ";
        cin >> size; 

        if( size <= 0 ){
                return 0;
        }

        int arr[size];

        for(int i = 0; i < size; i++){
                cout << "Enter the #" << i + 1 << " element for your array.";
                cin >> arr[i];
        }

        map<int , int> hash;

        for(int i = 0; i < size; i++){
                hash[arr[i]]++;
        }

        vector<pair<int , int>> v(hash.begin() , hash.end());

        sort(v.begin() , v.end() , comp);

        int maxfrequency = v[0].second;

        for(int i = 1; i < size; i++){
                if(v[i].second < maxfrequency){
                        return v[i].first;
                }
        }
}

int main(){
        cout << SecondmostFrequentElement();
        return 0;
}