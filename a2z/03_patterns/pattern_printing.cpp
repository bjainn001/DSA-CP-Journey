#include <bits/stdc++.h>
using namespace std;

void pattern1(int n){
        // for n = 4
        // ****
        // ****
        // ****
        // ****

        for(int i = 0; i < n; i++){
                for(int j = 0; j < n; j++){
                        cout << "*";
                }

                cout << endl;
        }
}

void pattern2(int n){
        // for n = 4
        // *
        // **
        // ***
        // ****

        for(int i = 1; i <= n; i++){
                for(int j = 1; j <= i; j++){
                        cout << "*";
                }

                cout << endl;
        }
}

void pattern3(int n){
        // for n = 4
        // 1
        // 12
        // 123
        // 1234

        for(int i = 1; i <= n; i++){
                for(int j = 1; j <= i; j++){
                        cout << j;
                }

                cout << endl;
        }
}

void pattern4(int n){
        // for n = 4
        // 1
        // 22
        // 333
        // 4444

        for(int i = 1; i <= n; i++){
                for(int j = 1; j <= i; j++){
                        cout << i;
                }

                cout << endl;
        }
}

void pattern5(int n){
        // for n = 4
        // ****
        // ***
        // **
        // *

        for(int i = 0; i < n; i++){
                for(int j = 0; j < n - i; j++){
                        cout << "*";
                }

                cout << endl;
        }
}

void pattern6(int n){
        // for n = 4
        // 1234
        // 123
        // 12
        // 1

        for(int i = 0; i < n; i++){
                for(int j = 1; j <= n - i; j++){
                        cout << j;
                }

                cout << endl;
        }
}

void pattern7(int n){

        for(int i = 0; i < n; i++){
                for(int j = 0; j < n - 1 - i; j++){
                        cout << "-";
                }

                for(int j = 0; j < (2 * i) + 1; j++){
                        cout << "*";
                }

                for(int j = 0; j < n - 1 - i; j++){
                        cout << "-";
                }

                cout << endl;
        }
}

void pattern8(int n){                                              // continue with 8th pattern.
        for(int i = 0; i < n; i++){
                for(int j = i; j > 0; j--){
                        cout << "-";
                }

                for(int j = 2 * (n - i) - 1; j > 0; j--){
                        cout << "*";
                }

                for(int j = i; j > 0; j--){
                        cout << "-";
                }

                cout << endl;
        }
}

void pattern9(int n){
        for(int i = 0; i < n; i++){
                for(int j = 0; j < n - 1 - i; j++){
                        cout << "-";
                }

                for(int j = 0; j < (2 * i) + 1; j++){
                        cout << "*";
                }

                for(int j = 0; j < n - 1 - i; j++){
                        cout << "-";
                }

                cout << endl;
        }

        for(int i = 0; i < n; i++){
                for(int j = i; j > 0; j--){
                        cout << "-";
                }

                for(int j = 2 * (n - i) - 1; j > 0; j--){
                        cout << "*";
                }

                for(int j = i; j > 0; j--){
                        cout << "-";
                }

                cout << endl;
        }

}

void pattern10(int n){
        for(int i = 1; i <= n; i++){
                for(int j = 1; j <= i; j++){
                        cout << "*";
                }

                cout << endl;
        }

        for(int i = 0; i < n - 1; i++){
                for(int j = n - 1 - i; j > 0; j--){
                        cout << "*";
                }

                cout << endl;
        }
}

void pattern11(int n){
        // for n = 4
        // 1
        // 0 1
        // 1 0 1
        // 0 1 0 1

        for(int i = 1; i <= n; i++){
                for(int j = 0; j < i; j++){
                        cout << ( i + j ) % 2;
                }

                cout << endl;
        }
}

void pattern12(int n){
        // for n = 5
        // 1--------1
        // 12------21
        // 123----321
        // 1234--4321
        // 1234554321

        for(int i = 1; i <= n; i++){
                for(int j = 1; j <= i; j++){
                        cout << j;
                }

                int x = 2 * (n - i);

                for(int i = 1; i <= x; i++){
                        cout << "-";
                }

                for(int j = i; j >= 1; j--){
                        cout << j;
                }

                cout << endl;
        }
}

void pattern13(int n){
        // for n = 5
        // 1
        // 2 3
        // 4 5 6
        // 7 8 9 10
        // 11 12 13 14 15

        int x = 1;

        for(int i = 0; i < n; i++){
                for(int j = 0; j <= i; j++){
                        cout << x << " ";
                        x++;
                }

                cout << endl;
        }
}

void pattern14(int n){
        vector<char> alphabet = {'A' , 'B' , 'C' , 'D' , 'E' , 'F' , 'G' , 'H' , 'I' , 'J' , 'K' , 'L' , 'M' , 'N' , 'O' , 'P' , 'Q' , 'R' , 'S' , 'T' , 'U' , 'V' , 'W' , 'X' , 'Y' , 'Z'};

        for(int i = 0; i < n; i++){
                for(int j = 0; j <= i; j++){
                        cout << alphabet[j] << " ";
                }

                cout << endl;
        }
}

void pattern15(int n){
        vector<char> alphabet = {'A' , 'B' , 'C' , 'D' , 'E' , 'F' , 'G' , 'H' , 'I' , 'J' , 'K' , 'L' , 'M' , 'N' , 'O' , 'P' , 'Q' , 'R' , 'S' , 'T' , 'U' , 'V' , 'W' , 'X' , 'Y' , 'Z'};

        for(int i = 0; i < n; i++){
                for(int j = 0; j < n - i; j++){
                        cout << alphabet[j] << " ";
                }

                cout << endl;
        }
}

void pattern16(int n){
        vector<char> alphabet = {'A' , 'B' , 'C' , 'D' , 'E' , 'F' , 'G' , 'H' , 'I' , 'J' , 'K' , 'L' , 'M' , 'N' , 'O' , 'P' , 'Q' , 'R' , 'S' , 'T' , 'U' , 'V' , 'W' , 'X' , 'Y' , 'Z'};

        for(int i = 0; i < n; i++){
                for(int j = 0; j <= i; j++){
                        cout << alphabet[i] << " ";
                }

                cout << endl;
        }
}

void pattern17(int n){
        vector<char> alphabet = {'A' , 'B' , 'C' , 'D' , 'E' , 'F' , 'G' , 'H' , 'I' , 'J' , 'K' , 'L' , 'M' , 'N' , 'O' , 'P' , 'Q' , 'R' , 'S' , 'T' , 'U' , 'V' , 'W' , 'X' , 'Y' , 'Z'};
        int x = (2 * n) - 1;

        for(int i = 0; i < n; i++){

                int y = x - (2 * i) - 1;

                for(int j = 0; j < y / 2; j++){
                        cout << " ";
                }

                if(i >= 1){
                        for(int j = 0; j <= i - 1; j++){
                                cout << alphabet[j];
                        }
                }

                cout << alphabet[i];

                if(i >= 1){
                        for(int j = i - 1; j >= 0; j--){
                                cout << alphabet[j];
                        }
                }

                for(int j = 0; j < y / 2; j++){
                        cout << " ";
                }

                cout << endl;
        }
}

void pattern18(int n){
        vector<char> alphabet = {'A' , 'B' , 'C' , 'D' , 'E' , 'F' , 'G' , 'H' , 'I' , 'J' , 'K' , 'L' , 'M' , 'N' , 'O' , 'P' , 'Q' , 'R' , 'S' , 'T' , 'U' , 'V' , 'W' , 'X' , 'Y' , 'Z'};

        for(int i = 0; i < n; i++){
                for(int j = i; j >= 0; j--){
                        cout << alphabet[n - j - 1] << " ";
                }

                cout << endl;
        }
}

void pattern19(int n){
        for(int i = 0; i < n; i++){
                for(int j = 0; j < n - i; j++){
                        cout << "*";
                }

                for(int j = 0; j < i; j++){
                        cout << " ";
                }

                for(int j = 0; j < i; j++){
                        cout << " ";
                }

                for(int j = 0; j < n - i; j++){
                        cout << "*";
                }                

                cout << endl;
        }

        for(int i = 1; i <= n; i++){
                for(int j = 1; j <= i; j++){
                        cout << "*";
                }

                for(int j = 1; j <= n - i; j++){
                        cout << " ";
                }

                for(int j = 1; j <= n - i; j++){
                        cout << " ";
                }

                for(int j = 1; j <= i; j++){
                        cout << "*";
                }

                cout << endl;
        }
}

void pattern20(int n){
        for(int i = 1; i <= n; i++){
                for(int j = 1; j <= i; j++){
                        cout << "*";
                }

                for(int j = 1; j <= n - i; j++){
                        cout << " ";
                }

                for(int j = 1; j <= n - i; j++){
                        cout << " ";
                }

                for(int j = 1; j <= i; j++){
                        cout << "*";
                }

                cout << endl;
        }

        for(int i = 1; i < n; i++){
                for(int j = 0; j < n - i; j++){
                        cout << "*";
                }

                for(int j = 0; j < i; j++){
                        cout << " ";
                }

                for(int j = 0; j < i; j++){
                        cout << " ";
                }

                for(int j = 0; j < n - i; j++){
                        cout << "*";
                }                

                cout << endl;
        }
}

void pattern21(int n){
        if(n == 1){
                cout << "*";
        }

        if(n == 2){
                cout << "**" << endl;
                cout << "**";
        }

        if( n > 2){
                for(int i = 0; i < n; i++){
                        cout << "*";
                }

                cout << endl;

                for(int i = 0; i < n - 2; i++){
                        cout << "*";

                        for(int j = 0; j < n - 2; j++){
                                cout << " ";
                        }

                        cout << "*" << endl;
                }

                for(int i = 0; i < n; i++){
                        cout << "*";
                }
        }
}

void pattern22(int n){
        
}

int main(){
        int n;
        cout << "Enter the number: " << endl;
        cin >> n;

        int m;
        cout << "what pattern do you want to print?: " << endl;
        cin >> m;

        switch(m){
                case 1: pattern1(n);
                        break;
                case 2: pattern2(n);
                        break;
                case 3: pattern3(n);
                        break;
                case 4: pattern4(n);
                        break;
                case 5: pattern5(n);
                        break;
                case 6: pattern6(n);
                        break;
                case 7: pattern7(n);
                        break;
                case 8: pattern8(n);
                        break;
                case 9: pattern9(n);
                        break;
                case 10: pattern10(n);
                        break;
                case 11: pattern11(n);
                        break;
                case 12: pattern12(n);
                        break;
                case 13: pattern13(n);
                        break;
                case 14: pattern14(n);
                        break;
                case 15: pattern15(n);
                        break;
                case 16: pattern16(n);
                        break;
                case 17: pattern17(n);
                        break;
                case 18: pattern18(n);
                        break;
                case 19: pattern19(n);
                        break;
                case 20: pattern20(n);
                        break;
                case 21: pattern21(n);
                        break;
                case 22: pattern22(n);
                        break;
                default: cout << "Enter a valid pattern number.";
        }

        
        return 0;
}