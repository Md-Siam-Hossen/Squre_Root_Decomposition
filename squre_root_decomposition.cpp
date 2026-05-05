#include<bits/stdc++.h>
using namespace std;

#define lt long int
#define ll long long int
#define cn cin
#define co cout
#define nl endl
#define vec vector
#define pb push_back
#define all(v) v.begin(), v.end()
#define loop(i,n) for(int i=0; i<(n); i++)

#define MAXN 10000
#define SQRSIZE 100

vec<int>arr(MAXN)
vec<int>block(SQRSIZE)
int blk_size

void UPDATE(int idx, int val){
  int Block_Number = idx / blk_size;
  block[Block_Number] += val-arr[idx];
  arr[idx] = val;
}

void ADD(int l, int r){

  int sum = 0;

  // Handel Right partial overlapping

  while(l<r and l%blk_size != 0 and l != 0){
    sum += arr[l];
    l++;
  }

  // Handel segment : 

  while(l + blk_size - 1 <=r){
    sum += block[l / blk_size];
    l += blk_size;
  }


  // Handel left partial overlap

  while(l <= r){
    sum += arr[l];
    l++;
  }

  return sum;

}


void preprocess(vec<int>&v, n){

  int blk_idx = -1;
  blk_size = sqrt(n);

  for(int i=0;i<n;i++){

    arr[i] = v[i];

    if(i%blk_size == 0){
      blk_idx++;
    }

    block[blk_idx] += arr[i];
  }
}


void solve(){

  // Number of element : 
  int n; cn>>n;

  // Give me those value :

  vec<int>v(n);
  for(int i=0;i<n;i++){
    cn>>v[i];
  }

  preprocess(v, n);

  // Number of querry : 

  int q; cn>>q;

  while(q--){
    char ch;

    // What do you want u = update  a = addition

    cn>>ch;

    if(ch == 'u'){

      // Enter idx and value
      int idx,val; cn>>idx>>val;
      UPDATE(idx, val);
    }
    else{

      // Enter two index : 
      int l,r; cn>>l>>r;
      co<<ADD(l, r)<<nl;
    }
  }
}


int main(){
    ios::sync_with_stdio(false);
    cn.tie(nullptr);
    co.tie(nullptr);

    int t = 1; //cin>>t;
    while(t--){
        solve();
    }
    return 0;
}
