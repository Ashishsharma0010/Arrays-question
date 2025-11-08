#include<bits/stdc++.h>
using namespace std;
void prints(map<int,int> &s){
 for(auto o : s){
  cout<<o.first<<" "<<o.second;
 }
}
int main(){
map<int,int> s;
s[1]=1;
s[2]=10;
s[3]=20;
s.insert({4,50});
prints(s);
}