#include<bits/stdc++.h>
#define all(x) (x).begin(), (x).end()
using namespace std;
using vi = vector<int>;

int main(){
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int n;
  if(cin>>n){
    vi a;
    for(int x=2; x*x <= n;x++){
      while(n % x == 0){ a.push_back(x); n/=x;}
    } 
    if(n > 1) a.push_back(n);
    reverse(all(a));
    cout << a.size() + 1 << "\n";
    int curr =1;
    cout<<curr;
    for(auto z: a){ curr*=z; cout<< " "<< curr; }
    cout<<"\n";
  }
  return 0;
}
