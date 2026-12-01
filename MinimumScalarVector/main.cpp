#include<iostream>
#include<vector>
#include<algorithm> //for std::sort
using namespace std;

#define rep(i,a,b) for(int i=a; i<b; ++i)
#define all(x) begin(x), end(x)
#define allr(x) rbegin(x), rend(x)
#define sz(x) (int)(x).size()

using ll = long long;
using pii=pair<int,int>;
using vi = vector<int>;
int main(){
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
    
  int x,y, i=0, count=1;
  cin>>x;

  
  while(i < x){
    cin>>y;
    vi p(y);
    vi z(y);
    rep(i,0,y){cin>>p[i];}
    rep(i,0,y){cin>>z[i];}
  
    sort(all(p));
    sort(allr(z));
    
    int c=0;
    ll ans=0;
    while(c < sz(p)){
      ans+=p[c]*z[c];
      c++;
    } 
    cout<<"Case #"<< count++<<": "<<ans<<"\n";

    i++;
  }

  return 0; 
}
