#include<bits/stdc++.h>
using namespace std;


void printpattern(int n)
{

    for(auto i = 1;i<=n;i++)
    {
        for(auto j = 1;j<=n;j++)
        {
            cout << "*" << " ";
        }
        cout << "\n";
    }

}

int main()
{
    int t;
    cout << "enter how many times you want the pattern to appear";
    cin >> t;

    for(int i=1;i<=t;i++)
    {
        int n;
        cin >> n;
        printpattern(n);
    }


}