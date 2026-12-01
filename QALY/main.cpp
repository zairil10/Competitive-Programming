#include<bits/stdc++.h>
#define sz(x) (int)(x).size()

using namespace std;
using vp = vector<pair<float,float>>;

int main(){
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  
  int n;
  cin>>n;
  vp a(n);
  for(auto& z: a) cin>>z.first>>z.second;
  float sum=0;
  for(auto& z: a) sum+= (z.first * z.second); 
  
  cout<<sum<<"\n";


  return 0;
}
