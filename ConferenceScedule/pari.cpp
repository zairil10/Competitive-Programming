#include<iostream>
#include<vector>
#include<algorithm>

#define rep(i,a,b) for(int i=a;i <b; ++i)
#define all(x) begin(x), end(x)
#define sz(x) (int)(x).size()


using namespace std;

int main(){
  
  vector<pair<int,int>> a(10);

  rep(i,0,sz(a)){cin>>a[i].first >> a[i].second;}

 sort(all(a));

 cout<<"\n";
 for(const auto& [x, y]: a)
    cout << x << " " << y << "\n"; 


  return 0;
}
