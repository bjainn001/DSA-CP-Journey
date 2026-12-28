#include <bits/stdc++.h>
using namespace std; 

void sortnmerge( vector<int>& v , int start , int mid , int high ){
        vector<int> temp; 
        int left = start;
        int right = mid + 1; 

        while( left <= mid && right <= high ){
                if( v[left] <= v[right] ){
                        temp.emplace_back(v[left]);
                        left++;
                }

                else {
                        temp.emplace_back(v[right]);
                        right++;
                }
        }

        while( left <= mid ){
                temp.emplace_back(v[left]);
                left++;
        }

        while( right <= high ){
                temp.emplace_back(v[right]);
                right++;
        }

        for( int i = start; i <= high; i++){
                v[i] = temp[i - start]; 
        }
}

void divide( vector<int>& v , int start , int high ){

        if( start >= high ){       // Base Condition: When we reach a point where each hypothetical contains only one element. 
                return; 
        }

        int mid = start + ( ( high - start ) / 2 );

        if( start < mid ){
                divide( v , start , mid );
        }

        if( mid + 1 < high ){
                divide( v , mid + 1 , high );
        }

        sortnmerge( v , start , mid , high );
}

int main(){
        int n;
        cout << "What should be the size of your array?: " << endl;
        cin >> n;

        vector<int> v;

        for(int i = 0; i < n; i++){
                int m;
                cout << "Enter the #" << i + 1 << " element: " << endl;
                cin >> m;
                v.emplace_back(m);
        }

        divide(v , 0 , v.size() - 1 );

        for(int x : v){
                cout << x << " ";
        }


        return 0; 
}