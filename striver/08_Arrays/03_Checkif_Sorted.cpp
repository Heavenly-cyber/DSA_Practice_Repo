#include<iostream>
using namespace std;

class Solution {
public:
    static bool arraySortedOrNot(int arr[], int n) {
        for(int i=0;i<n-1;i++){
            if(arr[i]>arr[i+1]) return false;
        }
        return true;
    }
};

int main(){
	cout<< "Enter the size of the array: ";
	int n; cin>>n;
	int arr[n];
	cout<<"Enter the elements of the array: ";
	for(int i=0;i<n;i++){
		cin >> arr[i];
	}
	if(Solution::arraySortedOrNot(arr,n)) cout << "Sorted";
	else cout << "Not Sorted";
	
}
