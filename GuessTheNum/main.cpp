#include<bits/stdc++.h>
#include<random>
#include<chrono>

using namespace std;
int getRand(int l,int r){
  mt19937 rng(chrono::steady_clock::now().time_since_epoch().count()); //for
                                                                       
  uniform_int_distribution<int> dist(l,r);
  return dist(rng);
}




int main(){
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int z = getRand(1,1000);
  int t= 10,g=0;
 // cout << "rand num " << z << "\n";
  while(t--){
    cin>>g;
    int 
    if(g == z){cout<<"correct\n"<<flush; break;}
    else if(g > z) cout<<"lower\n"<<flush;
    else cout <<"higher\n"<<flush; 
  }
  return 0;
}

                                                                  
