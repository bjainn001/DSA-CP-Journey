#include <iostream>
#include <bit
using namespace std;

void printingname(string s , int n , int count){

        if(count == n){
                return;
        }

        cout << s << endl; 
        count++;

        printingname(s , n , count);
}

int main(){
        string s;
        cout << "Enter a name you want to repeat: \n";
        cin >> s;

        int n;
        cout << "Enter the number of times you want it repeated: \n";
        cin >> n;

        int count = 0;

        printingname(s , n , count);

        return 0;
}