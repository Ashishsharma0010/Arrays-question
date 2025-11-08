//  question on  binary search using set or vector

// this code is for finding the number is present or not
#include<bits/stdc++.h>
using namespace std;
int main(){
                    // int n;
    // cin>>n;
    // vector<int> s;
    // int n;
    // cin>>n;
    // for(int i=0; i<n; i++){
    //     int x;
    //     cin>>x;
    //     s.push_back(x);
    // }
    // sort(s.begin(),s.end());
    // bool res=binary_search(s.begin(), s.end(),3);
    // cout<<res;
set<int> s;
    int n;
    cin>>n;
    for(int i=0; i<n; i++){
        int x;
        cin>>x;
        s.insert(x);
        
    }
    //  sort(s.begin(),s.end());
     bool res=binary_search(s.begin(), s.end(),3);
     cout<<res;
}