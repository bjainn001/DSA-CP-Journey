#include <bits/stdc++.h>
using namespace std;

int secondlargestelement(int arr[] , int size){
        if(size < 2){
                return -1;
        }

        int largest = arr[0];
        int secondlargest = arr[0];

        for(int i = 1; i < size; i++){
                if(arr[i] > largest){ 
                        secondlargest = largest;
                        largest = arr[i];
                }
                else if(arr[i] < largest && arr[i] > secondlargest){
                        secondlargest = arr[i];
                }
        }

        return secondlargest;
}

int main(){
        int size;
        cout << "Enter the size of your array: \n";
        cin >> size;
        int arr[size];

        for(int i = 0; i < size; i++){
                cin >> arr[i];
        }

        cout << "The second largest element in the array is " << secondlargestelement(arr , size);
        return 0;
}