#include<bits/stdc++.h>
using namespace std;
using vi=vector<int>;
int main(){
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int n;
  cin>>n;
  vi a;
  for(int i=1; i<=n; i*=2) a.push_back(i);
  cout<< a.size() <<"\n";
  for(auto z: a) cout<< z << " ";
  cout<<"\n";

  return 0;
}
