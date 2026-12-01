#include<iostream>

int main(){
  std::ios::sync_with_stdio(false);
  std::cin.tie(nullptr);
  
  int t,y,z,w;
  std::cin>>t;
  std::cin>>y;
  std::cin>>z;
  std::cin>>w;

  std::cout << (((y+z+w)<= t ) ? "Budget is sufficient.\n": "Budget is insufficient.\n");

  return 0;
}
