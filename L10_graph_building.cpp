#include<iostream>
#include<vector>
#include<list>
using namespace std;

class Graph
{
    int V; /*every graph will have a defined no of vertices
 One of the main reasons of using a dynamic array over a static array is that every 
 graph can have different no of vertices*/ 

    list<int> *l;//int* array

    public:
    Graph(int V)
    {
        this->V=V;
        //array= new int[V];
        l=new list<int>[V];
    }

    void addedge(int u, int v)
    {
        //For UnDirected
        l[u].push_back(v);
        l[v].push_back(u);

        /*For Directed
        l[u].push_back(v);*/
    }

    void display()
    {
        for(int i=0; i<V; i++)
        {
            for(int neigh:l[i])
            {
                cout<<neigh<<" ";
            }
            cout<<endl;
        }
    }
};

int main()
{
    Graph g(5);

    g.addedge(0,1);
    g.addedge(1,2);
    g.addedge(1,3);
    g.addedge(2,3);
    g.addedge(2,4);

    g.display();
}