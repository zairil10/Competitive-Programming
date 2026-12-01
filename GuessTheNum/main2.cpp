#include<bits/stdc++.h>
using namespace std;

//The rand guess 639

int main(){
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int l=1,r=1000,gi,t=10,g;
  while(t--){
    int g= l + (r-l)/2; // mid
    cout << g <<"\n"<<flush;
    string s;
    cin>>s;
    if(s=="correct") break;
    else if(s=="higher") l = g+1;
    else if(s=="lower") r = g-1;

  }
 


  return 0;
}
