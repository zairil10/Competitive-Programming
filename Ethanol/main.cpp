#include<iostream>
#define rep(i,a,b) for(int i=a;i<b;++i)
using namespace std;
int main(){
 ios::sync_with_stdio(false);
 cin.tie(nullptr);

 int n;
 cin>>n;
 char h = 'H';
 char c ='C';
 cout<<"  ";
 rep(i,0,n){ cout << "" << h << " ";}
 cout<<"\n";
 cout<<"  ";
 rep(i,0,n){ cout << "" << '|' << " ";}
 cout<<"\n";
 cout<<h<<'-';
 rep(i,0,n){ cout << c <<'-';}
 cout<<"OH\n";
 cout<<"  "; 
 rep(i,0,n){ cout << "" << '|' << " ";}
 cout<<"\n  ";
 rep(i,0,n){ cout << "" << h << " ";}
  
 


  return 0;
}
