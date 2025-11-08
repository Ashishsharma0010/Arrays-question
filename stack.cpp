#include<bits/stdc++.h>
using namespace std;
void explainstack(){
    stack<int> s;
    s.push(1);
    s.push(2);
    s.push(3);
    s.push(4);
    s.push(5);
    cout<<s.top()<<" "<<endl;
    s.pop();
    cout<<s.top()<<" "<<endl;
    cout<<s.size();
}
int main(){
    explainstack();
    return 0;
}