#include<iostream>
#include<list>
#include<vector>
#include<queue>
using namespace std;

class graph
{
    int V;
    list<int>* l;
    public:
    graph(int V)
    {
        this->V=V;
        l=new list<int>[V];
    }

    void addedge(int u, int v)
    {
        l[u].push_back(v);
    }

    void topological_sort()//Time Complexity=0(V+E)
    {
        vector<int>result;

        //Step 1 calculate indegree
        vector<int> indegree(V,0);
        
        for(int u=0;u<V; u++)
        {
            for(int v:l[u])
            {
                indegree[v]++;
            }
        }

        //Step 2 add 0 indegree into queue
        queue<int> Q;
        for(int i=0; i<V; i++)
        {
            if(indegree[i]==0)
            {
                Q.push(i);
            }
        }

        //Step 3 BFS loop
        while(Q.size()>0)
        {
            int current=Q.front();
            Q.pop();
            result.push_back(current);

            for(int v:l[current])
            {
                indegree[v]--;
                if(indegree[v]==0)
                {
                    Q.push(v);
                }
            }
        }

        //Step 4 print result
        if(result.size()==V)
        {
            cout<<"Valid result exists\n";
            for(int val: result)
            {
                cout<<val<<" ";
            }
            cout<<endl;
        }    
        else
        cout<<"Invalid graph foor topological sort!\n";
    }
};

int main()
{
    graph g(6);

    g.addedge(3,1);
    g.addedge(2,3);
    g.addedge(4,0);
    g.addedge(4,1);
    g.addedge(5,0);
    g.addedge(5,2);

    g.topological_sort();
}