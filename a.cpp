#include <iostream>
using namespace std;

int main(){
    int n;
    cin>>n;

    vector<int> v;
     for(int i=0;i<n;i++){
        int x;
        cin>>x;
        v.push_back(x);
    
     }

        vector<int> ans(n,-1);
     for(int i=0;i<n;i++){
          for(int j=i+1;j<n;j++){
            if(v[j]>v[i]){
                ans[i]=v[j];
                break;
            }
          }
     }

     for(int i=0;i<n;i++){
        cout<<ans[i]<<" ";
     }https://github.com/yatinsharmaa12/FitVibe
     cout<<endl;

    stack<int> s;

    vector<int> ans2(n,-1);
 
    for(int i=0;i<n-1;i++){
     while(!s.empty() && v[s.top()]<v[i]){
          ans2[s.top()] = v[i];
          s.pop();
     }

    s.push(i);

    }

    for(int i=0;i<n;i++){
        cout<<ans2[i]<<" ";
     }



}