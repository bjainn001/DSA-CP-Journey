#include <bits/stdc++.h>
using namespace std;

void quicksort(vector<int>& v , int low , int high){

        if(low >= high) return;

        int pivot = v[low];
        int x = low;

        for(int i = low + 1; i <= high; i++){
                if(v[i] < pivot){
                        x++;
                        int temp = v[x];
                        v[x] = v[i];
                        v[i] = temp;
                }
        }

        int temp = v[low];
        v[low] = v[x];
        v[x] = temp;

        quicksort(v , low , x - 1);
        quicksort(v , x + 1 , high);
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

        quicksort(v , 0 , v.size() - 1);

        cout << "Final state of the array: ";

        for(int x : v){
                cout << x << " ";
        }

        return 0;
}
