#include<iostream>
using namespace std;
int main(){
	int arr[10];
	cout<<"Enter numbers for elements:"<<" "<<endl;
	for (int i=0;i<10;i++){
		cin>>arr[i];
	}
	cout<<"\nArray: "<<" "<<endl;
	for (int i=0;i<10;i++){
		cout<<arr[i]<<" ";
	}
	cout<<"\nReversing an array: "<<" "<<endl;
	for(int i=0;i<5;i++){
		int temp=arr[i];
		arr[i]=arr[9-i];
		arr[9-i]=temp;
	}
	for(int i=0;i<10;i++){
		cout<<arr[i]<<" ";
	}
}
