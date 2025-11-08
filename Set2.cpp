// Given n string print in unique string in lexiographical(assending order);
#include<bits/stdc++.h>
using namespace std;
int main(){
  set<string> l;
  int n;
  cin>>n;
  for(int i=0; i<n; i++){
      string m;
      cin>>m;
      l.insert(m);
  }
  for(auto j: l){
     cout<<j<<" ";
  }
  
}