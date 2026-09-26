#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

#define rep(i,a,b) for(int i=a;i<b; ++i)
#define sz(x) (int)(x).size()
#define all(x) (x).begin(), (x).end()

using pii = pair<int, int>;
using vi = vector<int>;

int main(){
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int x;
  cin>>x;

  vector<pii> a(x);

  rep(i,0,x){cin>>a[i].second >>a[i].first;}

  sort(all(a));
  int i=0, s=1, e=0;
  e = a[0].first;
  
  while(i < sz(a)){
    if(a[i].second >= e){ // its $\le$ because we can have overlap
       e = a[i].first; // We want to check the ending of each iteration
       s++;
    }
    ++i;
  }
  cout<<s<<"\n";

  return 0;
}
