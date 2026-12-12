#include<iostream>
using namespace std;
bool searchelement(int arr[], int n, int num){
	for(int i=0; i<n;i++){
		if(arr[i]==num){
			return true;
		}
	}
	return false;
}
int main(){
	int arr[5], num ;
	cout<<"Elements: "<<endl;
	for(int i=0;i<5;i++){
		cin>>arr[i];
	}
	cout<<"Enter number to search: ";
	cin>>num;
	if(searchelement(arr,5,num)){
		cout<<"Number found!"<<endl;
	}
	else{
		cout<<"Number not found!"<<endl;
	}
	return 0;
}
