#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;

#define rep(i,a,b) for(int i=a; i<b; ++i)
#define sz(x) (int)(x).size()
#define all(x) begin(x), end(x)
#define pb push_back
#define ppb pop_back
using vi=vector<int>;
int main(){
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int x,y;
  cin>>x>>y;
  vi a(y);
  vi b(y); 
  rep(i,0,y){cin>>a[i];}
  sort(all(a)); // ascending order
    
  int i=0,c=1;
  while(i<sz(a)){
    while(x <= a[i]){
        x-=a[i];
        b.pb(a[i]);
      
        if(x <

    }
    /*
    if(x >= a[i])
        return -1;
    */
    i++;
  }
  
  cout<<sz(b)<<"\n";
  return 0;
}
