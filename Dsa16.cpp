#include<bits/stdc++.h>
using namespace std;


int main()
{

    int n;
    cin >> n;


    vector<int>v(n);
    for(int i=0;i<n;i++)
    {
        cin >> v[i];
    }
    int k;
    cout << "enter target";
    cin >> k;


    map<long long , int>mp;



    int sum = 0;

    int maxlen = 0;
    int len = 0;

    for(int i=0;i<n;i++)
    {
        sum+=v[i];
        if(sum==k)
        {
            maxlen = max(maxlen , i+1);

        }
        int rem = sum - k;
        if(mp.find(rem)!=mp.end())
        {
            int len = i - mp[rem];

            maxlen = max(maxlen , len);
        }
        if(mp.find(rem)==mp.end())
        {
            mp[sum] = i;
        }
    }

    cout << "maximum length with sum k is" << maxlen;


}

