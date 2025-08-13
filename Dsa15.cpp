#include<bits/stdc++.h>
using namespace std;



int main()
{
    

    int n;
    cout << "enter limit";
    cin >> n;

    vector<pair<int , int>>p(n);

    for(int i=0;i<n;i++)
    {
        
        cin >> p[i].first >> p[i].second;
    }


    vector<pair<int , char>>v;

    for(int i=0;i<p.size();i++)
    {
        v.push_back({p[i].first , 's'});
        v.push_back({p[i].second , 'e'});
    }

    sort(v.begin(),v.end());


    int count = 0;
    int len = 0;



    for(int i=0;i<v.size()-1;i++)
    {
        if(v[i].second=='s')
        {
            count++;
        }
        else
        {
            count--;
        }
        if(count>0)
        {
            len = len + (v[i+1].first - v[i].first);
        }
    }

     cout << len;
 }
