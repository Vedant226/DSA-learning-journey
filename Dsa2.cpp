#include<bits/stdc++.h>
using namespace std;


void printpattern2(int n)
{
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=i;j++)
        {
            cout << j << " ";
        }
        cout << "\n";
    }
}



void printpattern3(int k)
{
    for(int i=1;i<=k;i++)
    {
        for(int x=k;x>i;x--)
        {
            cout << " ";
        }
        for(int j=1;j<=i;j++)
        {
            cout << "*";
        }
        for(int j=1;j<i;j++)
        {
            cout << "*";
        }
        cout << "\n";
    }
    for(int i=1;i<k;i++)
    {
        for(int x=1;x<=i;x++)
        {
            cout <<" ";
        }
        for(int j=k;j>i;j--)
        {
            cout <<"*";
        }
        for(int j=k-1;j>i;j--)
        {
            cout << "*";
        }
        cout <<endl;
    }

}

void printpattern4(int n)
{
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=i;j++)
        {
            if((i+j)%2==0)
            cout << 1 << " ";
            else
            cout << 0 << " ";
        }
        cout << "\n";
    }
}

int main()
{
    int t;
    cin >> t;

    for(int i=1;i<=t;i++)
    {
        int n;
        cin >> n;
        printpattern4(n);
    }

}