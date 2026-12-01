#include<bits/stdc++.h>
#define all(x) (x).begin(), (x).end()
#define sz(x) (int)(x).size()
using namespace std;
using vl = vector<long long>;


int main(){
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  long long n;cin>>n;
  long long curr=1;
  vl a;
  while(curr <= n){ a.push_back(curr); curr*=2;}


  cout << a.size() << "\n";
  for(long long i = 0; i< a.size(); ++i) cout<< a[i] << " ";
  cout<<"\n";


  return 0;
}

