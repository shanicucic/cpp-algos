#include <bits/stdc++.h>
using namespace std;
vector<int> two_sum(vector<int>& a, int t){
    unordered_map<int,int> m;
    for(int i=0;i<(int)a.size();++i){
        if(m.count(t-a[i])) return {m[t-a[i]], i};
        m[a[i]]=i;
    }
    return {-1,-1};
}
int main(){ vector<int>a={2,7,11,15}; auto r=two_sum(a,9); cout<<r[0]<<","<<r[1]; }