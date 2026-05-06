#include<iostream>
#include<vector>
#include<list>
#include<queue>
#include<climits>// Added for INT_MAX

using namespace std;

class Edge
{
    public:
    int v;
    int wt;

    Edge(int v, int wt)
    {
        this->v=v;
        this->wt=wt;
    }
};

void dijkstra(int src, vector<vector<Edge>> g, int V)
{
    vector<int>dist(V,INT_MAX);//INT_MAX=infinity
    //Must initialize source distance to 0
    dist[src] = 0;

    /*for normal
    priority_queue<int> pq; max heap
    priority_queue<int*, vector<int>, greater>> pq min heap*/
    priority_queue<pair<int,int>, vector<pair<int,int>>,greater<pair<int,int>> >pq;
    //<dist[u],u>

    pq.push({0,src});

    while(pq.size()>0)
    {
        int d = pq.top().first; // distance
        int u = pq.top().second; // node
        pq.pop();
        
        // Optimization: if we found a better path already, skip
        if(d > dist[u]) continue;

        for(Edge e: g[u])//Edge relaxation
        {
            // Relaxation formula: d(v) = min(d(v), d(u) + w(u,v))
            if(dist[e.v]>dist[u]+e.wt)
            {
                dist[e.v]=dist[u]+e.wt;
                pq.push({dist[e.v],e.v});
            }
        }
    }
    
    // Moved printing outside the while loop to show final shortest paths
    cout << "Final Shortest Distances from Source " << src << ":" << endl;
    for(int i=0; i<V; i++)
    {
        if(dist[i] == INT_MAX) 
            cout << "INF ";
        else 
            cout << dist[i] << " ";
    }
    cout << endl;
}

int main()
{
    int V=6;
    vector<vector<Edge>> g(V);

    g[0].push_back(Edge(1,2));
    g[0].push_back(Edge(2,4));

    g[1].push_back(Edge(2,1));
    g[1].push_back(Edge(3,7));

    g[2].push_back(Edge(4,3));

    g[3].push_back(Edge(5,1));

    g[4].push_back(Edge(3,2));
    g[4].push_back(Edge(5,5));

    dijkstra(0,g,V);
    
    return 0;
}