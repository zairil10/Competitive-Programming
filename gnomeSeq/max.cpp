#include<iostream>
using namespace std;

int main(){
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int a=3,b=2,c=4;

  //Our objective is to fin d the max value between this 3 numbers
  if(a>=b && a>=c){cout << "the max value is a "<< a <<"\n";}
  else if (b>=c && b>=c) {cout << "The max value is b "<<b<<"\n";}
  else {cout << "the max value is c " << c << "\n"; }


  return 0;
}
