#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;

    vector<int>v(n);

    vector<int>v1;
    vector<int>v2;

    for(int i=0;i<n;i++)
    {
        cin >> v[i];
    }
    int l = 0;
    int r = n-1;

    int sumA = v[0];
    int sumB  = v[n-1];

    v1.push_back(v[0]);
    v2.push_back(v[n-1]);

    l++;
    r--;

    while(l<=r)
    {
        if(sumA<sumB)
        {
            sumA+=v[l];
            v1.push_back(v[l]);
            l++;
        }
        else if(sumA>sumB)
        {
            sumB+=v[r];
            v2.push_back(v[r]);
            r--;
        }
        else
        {
            cout << " ";
        }

    }

    for(int i=0;i<v1.size();i++)
    {
        cout << v1[i] << " ";
    }
    
    cout << "\n";

    for(int j=0;j<v2.size();j++)
    {
        cout << v2[j] << " ";
    }
}