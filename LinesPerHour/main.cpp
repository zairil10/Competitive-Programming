#include<bits/stdc++.h>
using namespace std;
using vi = vector<int>;
//Observe: Greedy algorithm
//The approach on this problem we dont need to keep tack of anything thta goes
//beyong the target lph. We can ask outself if the number we sum > maxLines
//* lph since we know the competition time
int main(){
  ios::sync_with_stdio(0);
  cin.tie(0);

  int n, lph;
  cin>>n>>lph;

  vi a(n);
  for(auto& z: a) cin>>z;
  int maxLines = 5 * lph;

  sort(a.begin(),a.end());
  //What if the number are exact?
  int c=0;
  int sum =0;
  for(int i=0; i < n;i++){
    sum += a[i];
    if(sum > maxLines) break;
    c++;
  }

 cout << c << '\n';

  return 0; 
}
