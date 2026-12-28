#include <bits/stdc++.h>
using namespace std;

int sumofarray(int sum , int start , int arr[] , int n){
        if(start >= n){
                return sum;
        }

        sum = sum + arr[start];
        start++;

        return sumofarray(sum , start , arr , n);
}

int main(){
        int n;
        cout << "How many elements do you want in your array?: \n";
        cin >> n;

        int arr[n];

        for(int i = 0; i < n; i++){
                cout << "Enter the element for your array: ";
                cin >> arr[i];
        }

        int sum = 0;
        int start = 0; 

        cout << "Sum of the elements of your array is: " << sumofarray(sum , start , arr , n);

        return 0;
}