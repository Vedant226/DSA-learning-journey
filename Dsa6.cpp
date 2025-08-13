#include<bits/stdc++.h>
using namespace std;


void explainMap()
{
    map<int , int>mp;  // it store in the form of {key , value}  
    //datatypes of key and value can be anything
    
    map<int , pair<int , int>>mpp;

    map<pair<int ,int> , int>mppp;

    mp[1] = 2;  // it means at key 1 store the value 2

    mp.emplace(2,3);  

    mp.insert({3,5});

    mp.insert({5,1});
    mp.emplace(4,4);

    for(auto it : mp)
    {
        cout << it.first << " " << it.second <<endl;
    }


}

int main()
{

    explainMap();
    return 0;
}