#include<bits/stdc++.h>
#define rep(i,a,b) for(int i=a;i<b;++i)
#define all(x) (x).begin(), (x).end()
#define PB push_back
using namespace std;
using vi = vector<int>;
using vvi = vector<vi>;

int main(){
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int n;
  cin >> n;
  vvi a(n, vi(n));
  rep(i,0,n) rep(j,0,n) cin >> a[i][j];

  vector<bool> isSorted;
  
  rep(i,0,n){
    vi b; // Declared inside to start clean and empty for each row
    rep(j,0,n){
      b.PB(a[i][j]);
    }
    bool z = is_sorted(all(b));
    bool y = is_sorted(all(b), greater<int>());
    
    // Pushes true if it is sorted ascending OR descending
    isSorted.PB(z || y); 
  }

  cout << "Gnomes: \n"; // Fixed missing semicolon
  for(auto p : isSorted) {
    cout << ((p) ? "Ordered\n" : "Unordered\n");
  }

  return 0;
}

