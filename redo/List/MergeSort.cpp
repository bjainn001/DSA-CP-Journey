#include <bits/stdc++.h>
using namespace std;

void sortnmerge(vector<int>& v , int low , int high){
        vector<int> temp;

        int mid = low + (high - low) / 2;
        int left = low;
        int right = mid + 1;

        while(left <= mid && right <= high){
                if(v[left] >= v[right]){
                        temp.emplace_back(v[right]);
                        right++;
                }
                else{
                        temp.emplace_back(v[left]);
                        left++;
                }
        }

        while(left <= mid){
                temp.emplace_back(v[left]);
                left++;
        }

        while(right <= high){
                temp.emplace_back(v[right]);
                right++;
        }

        for(int i = low; i <= high; i++){
                v[i] = temp[i - low];
        }
}

void divide(vector<int>& v , int low , int high){
        if(low >= high){
                return;
        }

        int mid = low + ( high - low ) / 2;

        divide(v , low , mid);
        divide(v , mid + 1 , high);

        sortnmerge(v , low , high);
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

        divide(v , 0 , size - 1);

        for(int i : v){
                cout << i << " ";
        }

        return 0;
}