#include<bits/stdc++.h>
using namespace std;



void explainvectors(){
    vector<int> vec;

    vec.push_back(1);
    vec.emplace_back(2);   //faster than push back
    vec.emplace_back(4);
    vec.push_back(7);
    vec.push_back(8);
    vec.push_back(9);



    vector<pair<int , int>>v;
    v.push_back({1,2});
    v.emplace_back(3,4);

    vector<int>k(5,20);

    cout <<k[0] << " ";
    cout << "\n";


    //iterators
    vector<int>::iterator it = vec.begin();
    it++;
    cout << *(it) << " ";
    it= it+2;

    cout << *(it) << " ";

    cout << "\n";

    vec.erase(vec.begin()+2 , vec.begin()+4);
    for(auto i = vec.begin();i!=vec.end();i++)
    {
        cout << *(i) << " ";
    }

}


int main()
{
    explainvectors();
}