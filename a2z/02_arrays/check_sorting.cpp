#include <bits/stdc++.h>
using namespace std;

void solution(){
        int size;
        cout << "Enter the size of your array: ";
        cin >> size; 

        if( size <= 0 ){
                return;
        }

        int arr[size];

        for(int i = 0; i < size; i++){
                cout << "Enter the #" << i + 1 << " element for your array.";
                cin >> arr[i];
        }

        bool sort = true;

        for(int i = 1; i < size - 1; i++){
                if( arr[i - 1] <= arr[i] && arr[i] <= arr[i + 1]){
                        sort = true;
                }
                else{
                        sort = false;
                }

                if(sort == false){
                        cout << "Your array is not sorted!";
                        return;
                }
        }

        cout << "Your array is sorted!\n";
        return;
}

int main(){
        ios::sync_with_stdio(false);
        cin.tie(nullptr);

        int t = 1;
        cin >> t;

        while(t--){
                solution();
        }

        return 0;
}