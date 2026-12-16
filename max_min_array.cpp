#include<iostream>
using namespace std;
int main(){
	int arr[5];
	cout<<"Enter arr elements :";
	for(int i=0;i<5;i++){
		cin>>arr[i];
	}
	int max=arr[0];
	int min=arr[0];
	cout<<"Max and Min of array elements:";
	for(int i=0;i<5;i++){
		if(arr[i]>max){
			max=arr[i];
		}
		if(arr[i]<min){
			min=arr[i];
		}
	}
	cout<<"MAX : "<<max;
	cout<<"MIN : "<<min;
}	
	