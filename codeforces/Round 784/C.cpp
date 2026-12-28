#include <bits/stdc++.h>
using namespace std;

void solution(){
        int size;
        cin >> size;

        if(size <= 0){
                return;
        }

        if(size == 1){
                cout << "yes\n";
                return;
        }

        vector<int> v(size , 0);

        for(int i = 0; i < size; i++){
                cin >> v[i];
        }

        bool evenevencheck;
        bool evenoddcheck;

        if(v[0] % 2 == 0){
                evenevencheck = true;
                for(int i = 0; i < size; i = i + 2){
                        if(v[i] % 2 != 0){
                                evenevencheck = false;
                                cout << "no\n";
                                return;
                        }
                }
        }
        else{
                evenoddcheck = true;
                for(int i = 0; i < size; i = i + 2){
                        if(v[i] % 2 == 0){
                                evenoddcheck = false;
                                cout << "no\n";
                                return;
                        }
                }
        }

        bool oddevencheck;
        bool oddoddcheck;

        if(v[1] % 2 == 0){
                oddevencheck = true;
                for(int i = 1; i < size; i = i + 2){
                        if(v[i] % 2 != 0){
                                oddevencheck = false;
                                cout << "no\n";
                                return;
                        }
                }
        }
        else{
                oddoddcheck = true;
                for(int i = 1; i < size; i = i + 2){
                        if(v[i] % 2 != 1){
                                oddoddcheck = false;
                                cout << "no\n";
                                return;
                        }
                }
        }

        if(oddevencheck && evenoddcheck){
                cout << "yes\n";
                return;
        }

        if(evenevencheck && oddoddcheck){
                cout << "yes\n";
                return;
        }

        if(oddevencheck && evenevencheck){
                cout << "yes\n";
                return;
        }

        if(evenoddcheck && oddoddcheck){
                cout << "yes\n";
                return;
        }

        cout << "no\n";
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