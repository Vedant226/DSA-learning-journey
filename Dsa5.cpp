#include<bits/stdc++.h>
using namespace std;


void explainPq()
{
    priority_queue<int> pq;

    pq.push(1);
    pq.push(10);
    pq.push(5);
    pq.emplace(4);

    while(!pq.empty())
    {
        cout << pq.top() << " ";
        pq.pop();
    }
}

void minPq()
{
    priority_queue<int , vector<int> , greater<int>>pq;

    pq.push(1);
    pq.push(10);
    pq.push(5);
    pq.emplace(4);

    while(!pq.empty())
    {
        cout << pq.top() << " ";
        pq.pop();
    }

}

int main()
{
    explainPq();
    cout << "\n";
    minPq();
}