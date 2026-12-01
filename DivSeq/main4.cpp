#include<bits/stdc++.h>
using namespace std;
using vi=vector<int>;

int main(){
 ios::sync_with_stdio(false);
 cin.tie(nullptr);
 int n;
if( cin>>n;){
 int l=0,r=1;
 vi a;
 while(r *2<=n){
   a[l]=r;
   r *=2;
   l++;
 }
 a[l]=r;
 cout<< l++<< " ";
 for(int x=0;x<l+1;x++) cout<< a[x] << " ";
 cout<<"\n";
}
  return 0;
}
