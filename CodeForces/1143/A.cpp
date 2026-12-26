#include<bits/stdc++.h>
using namespace std;

int KthTimeMinute(int a,int d,int l,int r,int k){
	int count=0;
	while(count<k){
		if((l<=a) && (a<=r)) {
		a=r+1; continue;
		}
		count++;
		if(count==k) break;
		a=a+d;
	}
	return a;
}

int main(){
	int n; int a; int d; int l; int r; int k;
	cin>>n; 
	for(int i=1;i<=n;i++){
	cin >> a; cin>> d; cin>>l; cin>>r; cin>>k;
	cout << KthTimeMinute(a,d,l,r,k) << endl;
	}
}

/*
if((l<=a) || (a<=r)) return r+1;
	else return d;
	if(k>=1) return 0;
	k--;
	return a + KthTimeMinute(a,d,l,r,k);
*/
