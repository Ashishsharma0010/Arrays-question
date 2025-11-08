#include<bits/stdc++.h>
using namespace std;
// void explainset(set<string> &s){
//  for(auto i : s){
//      cout<<i<<endl;

//  }

void explainset(set<int> &p){
                    for(auto i: p){
                      cout<<i<<" ";
                    }
}
//}
int main(){
//   set<string> s;
//   s.insert("ashi");
//   s.insert("akas");
//   s.insert("suja");
//   explainset(s);
  set<int> p;
  p.insert(20);
  p.insert(123);
  p.insert(12);
  explainset(p);
  

}
