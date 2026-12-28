#include <bits/stdc++.h>
using namespace std;

void reverseSubarray(int arr[] , int start , int end){
        while(start < end){
                int temp = arr[start];
                arr[start] = arr[end];
                arr[end] = temp;
                end--;
                start++;
        }
}

void optimalleftrotation(int arr[] , int size , int k){

        k = k % size;

        if(k == 0){
                return;
        }

        reverseSubarray(arr , 0 , k - 1);

        reverseSubarray(arr , k , size - 1);

        reverseSubarray(arr , 0 , size - 1);
        
        // reverse first k
        // reverse remaining n - k
        // reverse all;
}

int main(){
        int k;
        cout << "Enter the number of times you want to rotate an array: ";
        cin >> k;

        int size;
        cout << "Enter the size of your array: ";
        cin >> size;

        int arr[size];

        for(int i = 0; i < size; i++){
                cin >> arr[i];
        }

        cout << endl;

        optimalleftrotation(arr , size , k);
        return 0;
}