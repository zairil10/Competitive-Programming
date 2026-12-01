#include<bits/stdc++.h>
#define rep(i,a,b) for(int i=a;i<b;++i)
#define all(x) (x).begin(), (x).end()
using namespace std;
using vi = vector<int>;

int main(){ 
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  
  int n;
  cin>>n;
  vi a(n);
  rep(i,0,n) a[i]=i+1;

  sort(all(a));
  vi b(n,1);
  int mx=0;


  rep(i,0,n){
    rep(j,0,i){
      if(a[i] % a[j] == 0) {      
        b[i] = max(b[i],b[j]+1);
      }
    }
    mx = max(mx,b[i]);
  }

  cout << mx <<"\n";
  for(auto& z: b) cout << z << " ";
  cout << "\n";

  return 0;
}
