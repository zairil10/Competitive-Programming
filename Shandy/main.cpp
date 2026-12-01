#include<iostream>

int main(){
  std::ios::sync_with_stdio(false);
  std::cin.tie(nullptr);
  
  int n,k;
  std::cin>>n;
  std::cin>>k;

  if(n==0||k==0) std::cout<<0<<"\n";
  else if( n-k >= 0 ) std::cout << 2*k <<"\n";
  else if( k-n >= 0 ) std::cout<< 2*n <<"\n";
  return 0;
}
