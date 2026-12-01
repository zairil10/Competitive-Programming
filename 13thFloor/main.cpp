#include<iostream>
using namespace std;

int main(){
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  
  int in=0; // floors
  cin>>in;

  if(in> 12){in++;}
  cout<<in;

  return 0;
}

