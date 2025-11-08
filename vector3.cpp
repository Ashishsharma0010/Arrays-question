#include<bits/stdc++.h>
using namespace std;
int main(){
int n;
cin>>n;
vector<int> s(n);
for(int i=0; i<n; i++){
   cin>>s[i];
}
cout<<"front element of vector : "<<s.front()<<endl;
cout<<"last element of vector : "<<s.back()<<endl;
cout<<"Size of vector : "<<s.size()<<endl;
cout<<" vector is empty or not : "<<s.empty();
//   Inserting element in vector
vector<int> d;
d.push_back(1);
d.push_back(2);
d.push_back(3);
d.insert(d.begin(),200);
d.insert(d.begin()+2,2,10);
for(auto it:d){
    cout<<it<<" ";

}