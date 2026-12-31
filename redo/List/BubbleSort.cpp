#include <bits/stdc++.h>
using namespace std;

void recursivebubblesort(vector<int> &v, int start, int end)
{
        if (start == end)
        {
                return;
        }

        bool sorted = true;

        for (int j = 0; j < end - start; j++)
        {
                if (v[j] > v[j + 1])
                {
                        int temp = v[j + 1];
                        v[j + 1] = v[j];
                        v[j] = temp;
                        sorted = false;
                }
        }

        if (sorted == true)
        {
                return;
        }

        // Is not that right

        recursivebubblesort(v, start + 1, end);
}

void bubblesort(vector<int> &v)
{

        for (int i = 0; i < v.size(); i++)
        {
                bool sorted = true;
                for (int j = 0; j < v.size() - i - 1; j++)
                {
                        if (v[j] > v[j + 1])
                        {
                                int temp = v[j + 1];
                                v[j + 1] = v[j];
                                v[j] = temp;
                                sorted = false;
                        }
                }

                if (sorted == true)
                {
                        break;
                }
        }

        return;
}

int main()
{
        int n;
        cout << "Enter the number of variables you'd want in your vector: ";
        cin >> n;
        cout << endl;

        if (n <= 0)
        {
                return 0;
        }

        int k = 0;
        k = n;
        int m = 0;

        vector<int> v;

        while (n--)
        {
                cout << "Enter the #" << k - n << " element for your vector: ";
                cin >> m;
                v.emplace_back(m);
        }

        cout << endl;
        cout << "The given array is: " << endl;

        for (int x : v)
        {
                cout << x << " ";
        }

        cout << endl;
        cout << "--------------------------\n";

        recursivebubblesort(v, 0, v.size() - 1);

        // bubblesort(v);

        cout << "The sorted array is: \n";

        for (int x : v)
        {
                cout << x << " ";
        }

        cout << endl;
        cout << "--------------------------\n";

        return 0;
}