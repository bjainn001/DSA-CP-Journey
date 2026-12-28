#include <bits/stdc++.h>
using namespace std;

void quicksort(vector<int>& v , int low , int high){

        if(low >= high){
                return;
        }

        int x = low;                                          // We will be assuming only the very first element of the imaginary array to be our pivot.
        int pivot = v[low];

        for(int i = low + 1; i <= high; i++){                     // assuming there will not be any repeated values in the array.
                if(v[i] < pivot){                             // We need to move each of these smaller elements found before the pivot's sorted spot. 
                        x++;
                        int temp = v[i];                       // in mid iteration, the 'x' will always be less than the 'elements less than the pivot' so it is safe to replace as of now without disturbing the place of pivot element for future.
                        v[i] = v[x];
                        v[x] = temp;                         // 4 , 5 , 2 , 1 , 3
                }
        }

        int temp = v[x];                                      // only the swapping of 'x' with v[i] can swap inner part with outer part, but the swapping of x, pivot and temp will only swap elements at the edges of inner part.
        v[x] = pivot;
        v[low] = temp;

        quicksort(v , low , x - 1);
        quicksort(v , x + 1 , high);
}

int main(){
        int n;
        cout << "Enter the number of elements you want in your array: ";
        cin >> n;

        vector<int> v;

        for(int i = 0; i < n; i++){
                int m;
                cout << "Enter the #" << i + 1 << " element in your array: ";
                cin >> m;

                v.emplace_back(m);
        }

        cout << "Given array: ";

        for(int x : v){
                cout << x << " ";
        }

        cout << endl;

        quicksort(v , 0 , v.size() - 1);

        cout << "Sorted Array: ";

        for(int x : v){
                cout << x << " ";
        }

        return 0;
}