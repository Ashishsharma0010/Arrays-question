//   What is priority queue ?
// Ans : they guy who has largest value stays at the top.
#include<bits/stdc++.h>
using namespace std;
void priorfun(){
 priority_queue<int> m;
//  m.push(2);
//  m.push(3);
//  m.push(1);
//  m.push(100);
//  m.push(6);

//  cout<<m.top()<<endl;   // now top value will be 100
//  m.pop();                 // we just remove top value;
//  cout<<m.top();              // here top value will be 6;
 // Now we try to take input in for loop lets see
 int x;
 while(cin>>x && x>-1){ 
       m.push(x);
 }
 cout<<"printing top element"<<endl;
 while(!m.empty()){
                    cout<<m.top()<<" ";
                    m.pop();

 }
   
 // Now we are taking input in foor loop
 int x;
 cin>>x;
 for(int i=0; i<x; i++){
       int k;
       cin>>k;
       m.push(k);

 }
 while(!m.empty()){
      cout<<m.top()<<" ";
      m.pop();
 }
 }


}
int  main (){
 priorfun();
 return 0;
}