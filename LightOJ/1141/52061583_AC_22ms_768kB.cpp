#include <iostream>
#include <vector>
#include <queue>
#include <cstring>
#include <climits>

using namespace std;

int S, T;
vector<int> pf[1001];



int dijkstra(){
    vector<int> distance(1001, INT_MAX);
    distance[S] = 0;
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
    pq.push({0, S});

    while(!pq.empty()){
        int d = pq.top().first;
        int from = pq.top().second;
        pq.pop();

        if(d > distance[from]) continue;

        for(int i = 0; i < (int)pf[from].size(); i++){
            int to = from + pf[from][i];
            if(to <= T && distance[to] > distance[from] + 1){
                distance[to] = distance[from] + 1;
                pq.push({distance[to], to});
            }
        }
    }
if (distance[T]==INT_MAX) return -1;
    return distance[T];
}
void primefactor(int n){
    int ind = n;
    int div = 2;
    int add = 0;
    while(n > 1){
        add = 0;
        while( n % div == 0 ){
            add = div;
            n /= div;
        }
        div += 1;
        if( add ) pf[ind].push_back(add);
    }
    if( add == ind ) pf[ind].clear();
}
int main(){
    int test;
    int cs = 1;

    for(int i = 2; i<= 1000; i++) primefactor(i);
cin>>test;

    while(test--){
        cin>>S>>T;
        cout<<"Case "<<cs++<<": "<<dijkstra()<<endl;

    }

    return 0;
}
