#include<bits/stdc++.h>
#define all(x) (x).begin(), (x).end()
#define rep(i,a,b) for(int i=a;i<b;++i)
using namespace std;
using vvs = vector<vector<string>>;

int n,k,t,r=0,b=0;

vvs a(n,vector<string>(k));
//We can use char instead of string to it does nto hold moer bytes 
//Char - stroes 1 bytes
//String 24-32 bytes - > so declaring string would not be ideal here
// We need to have a direction vector;
// row  = {0,1, 1,1};  
// col = { 1, 0, 1, -1}
bool solve(int y){
   if(y == n) ++c; return;

   for(int i=0;i<n;++i){
   if(



   }


}

int main(){
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  cin>>n>>k>>t; // T represent the target disc to win the game
  a.resize(n,vector<string>(k,"O "));

  //rep(i,0,n){ cout << "\n"; rep(j,0,k) cout<<a[i][j];}
  rep(i,0,n) rep(j,0,k){ cin>>a[i][j];};


  bool winner = (b > r || b == t);
  cout << ((winner) ? "BLUE WINS\n" : "RED WINS\n");



  return 0;
} 
