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

        int odd = 0;

        for(int i : arr){
                if( i % 2 != 0 ){
                        odd++;
                }
        }

        cout << "Numbers of odd numbers in your array is " << odd; 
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