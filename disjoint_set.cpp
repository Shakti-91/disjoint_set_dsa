#include<bits/stdc++.h>
using namespace std;

class Disjoint{
   vector<int>rank,parent;
   public:
   Disjoint(int n){
    rank.resize(n+1,0);
    parent.resize(n+1);
    for(int i=0;i<=n;i++)parent[i]=i;
   }

   int findParent(int node){
    if(node==parent[node])return node;

    return parent[node]=findParent(parent[node]);

   }

   void unionSet(int u,int v){
    int ulp_u=findParent(u);
    int ulp_v=findParent(v);
    if(ulp_u==ulp_v)return;

    if(rank[ulp_u]>rank[ulp_v]){
        parent[ulp_v]=ulp_u;
        return;
    }
    if(rank[ulp_u]<rank[ulp_v]){
        parent[ulp_u]=ulp_v;
        return;
    }

    parent[ulp_v]=ulp_u;
    rank[ulp_u]++;
    return;
   }
   
};

int main(){
    Disjoint ds(7);

    ds.unionSet(1,2);
    ds.unionSet(2,3);
    ds.unionSet(4,5);
    if(ds.findParent(3)==ds.findParent(4))cout<<"they belong to same set\n";
    else cout<<"they dont belong to same set"<<'\n';
    ds.unionSet(6,7);
    ds.unionSet(5,6);
    
    ds.unionSet(3,7);
    if(ds.findParent(3)==ds.findParent(4))cout<<"they belong to same set\n";
    else cout<<"not connected";
    return 0;
}