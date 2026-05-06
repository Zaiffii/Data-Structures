#include<iostream>
#include<list>
#include<vector>
#include<queue>
using namespace std;

class graph
{
    int V;
    list<int>*l;
    public:
    graph(int V)
    {
        this->V=V;
        l=new list<int>[V];
    }

    void addedge(int u, int v)
    {
        l[u].push_back(v);
        l[v].push_back(u);
    }

    void display()
    {
        for(int i=0; i<V; i++)
        {
            cout<<i<<": ";
            for(int neigh:l[i])
            {
                cout<<neigh<<" ";
            }
            cout<<endl;
        }
    }

    void BFS()//Time Complexity=O(V+E) all the vertices + all the edges in the graph
    {
        queue<int> Q;
        vector<bool> vis(V,false);
        Q.push(0);
        vis[0]=true;

        while(Q.size()>0)
        {
            int u=Q.front();//source=u , destination=v
            Q.pop();
            cout<<u<<" ";
            for(int v:l[u])//v=immidiate neighbour
            {
                if(!vis[v])
                {
                    vis[v]=true;
                    Q.push(v);
                }
            }
        }
    }

    void DFS()
    {
        int source=0;
        vector<bool>vis(V,false);

        DFS_helper(source,vis);
    }

    void DFS_helper(int u, vector<bool> &vis)
    {
        cout<<u<<" ";
        vis[u]=true;
        for(int v:l[u])
        {
            if(!vis[v])
            {
                DFS_helper(v,vis);
            }
        }

    }
};



int main()
{
     //Graph for BFS 
    graph g_bfs(5);
   
    g_bfs.addedge(0,1);
    g_bfs.addedge(1,2);
    g_bfs.addedge(1,3);
    g_bfs.addedge(2,3);
    g_bfs.addedge(2,4);

    cout<<"BFS: ";
    g_bfs.BFS();

    //Graph for DFS
    graph g_dfs(5);
    g_dfs.addedge(0,1);
    g_dfs.addedge(1,2);
    g_dfs.addedge(1,3);
    g_dfs.addedge(2,4);

    cout<<"DFS: ";
    g_dfs.DFS();
    
}