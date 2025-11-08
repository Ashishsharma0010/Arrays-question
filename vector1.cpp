#include<bits/stdc++.h>
using namespace std;
void fun(){
 int n;
 cin>>n;             // int m;
 vector<int> s(n);   // vector<int> s();
 // for taking the input
 for(int i=0; i<n; i++){
   cin>>s[i];         // cin>>m;
                     // s.push_back(m);
}
for(int i=0; i<n; i++){
 cout<<s[i]<<" ";
}


}
int main(){
 fun();
 return 0;
}