// adjaency list 


#include<iostream>
using namespace std;

/*
/*----- adjecency matrix graph Representation ----------*/
    /*
   int edge, vertex;
   
   cin>>vertex>>edge;
   
   // Graph prepare with the help of adjecency matrix
   // time and space O(V*V) V=vertex
   vector<vector<int>>Adj(vertex,vector<int>(vertex,0));  // adjency matrix for the weigth
  //  vector<vector<bool>>Adj(vertex,vector<bool>(vertex,0));  // adjency matrix for the unweight
   
   int u,v,weight;
   // preopare graph with help of adjency matrix 
   for(int i=0;i<edge;i++)
   {
       cin>>u>>v>>weight;
       Adj[u][v]=weight;
        Adj[v][u]=weight; // for undirected graph // if it is directed then it is commented 
                           // weight =1 if graph is unweight 
       
   }
   for(int i=0;i<edge;i++)
   {
       for(int j=0;j<edge;j++)
       {
          cout<<Adj[i][j]<<" ";
       }
       cout<<endl;
   }

 /*--------------------------------------------------------------------------------------------------*/
 
 
   /*----- adjecency List  graph Representation ----------*/
 
 
   int vertex,edge;
 
   cin>>vertex>>edge;
   
   
   int u,v;
   
   // create adj List for undirected and unweighted graph
   /*
    vector<int>AdjList[vertex];
   for(int i=0;i<edge;i++)
   {
       cin>>u>>v;
       AdjList[u].push_back(v);
       AdjList[v].push_back(u); // undirected graph 
   }
   
  
       for(int i=0;i<vertex;i++)
       {
           cout<<i<<"->";
           for(int j=0;j<AdjList[i].size();j++)
           {
               cout<<AdjList[i][j]<< " ";
           }
           cout<<endl;
       }
  
  */
  
  
  // create Adjency list for undirected and weighted graph
   /*
   int weigth;
   vector<pair<int,int>>AdjList[vertex];
   for(int i=0;i<edge;i++)
   {
       cin>>u>>v>>weigth;
       AdjList[u].push_back(make_pair(v,weigth));
       AdjList[v].push_back(make_pair(u,weigth));
   }
   
   for(int i=0;i<vertex;i++)
       {
           cout<<i<<"->";
           for(int j=0;j<AdjList[i].size();j++)
           {
               cout<<AdjList[i][j].first<< " " << AdjList[i][j].second<<" ";
           }
           cout<<endl;
       }
   */
void prepareGraph(int b , vector<vector<int>>data)
{
unordered_map<int,vector<int>>adj;

for(vector<int>&vec:data)
{
    int v=vec[1];
    int u=vec[0];
    adj[u].push_back(v);
}


}


vector<int> bfsOfGraph(vector<vector<int>> &adj) {
    // Code here
    
    queue<int>q;
    int v=adj.size();
    vector<bool>visited(v,false);
    
    vector<int>ans;
    
    q.push(0);
    visited[0]=true;
    
    while(!q.empty())
    {
        
        int v=q.front();
        q.pop();
        
        ans.push_back(v);
        
        for(int u=0;u<adj[v].size();u++)
        {
            
            if(!visited[adj[v][u]])
            {
               visited[adj[v][u]]=true;
               q.push(adj[v][u]);
            }
        }
    }
    
    return ans;
}



int main()
{


}
