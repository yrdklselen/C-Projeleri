#include<iostream>
using namespace std;

void display(int arr[],int n){
	for(int i=0;i<n;i++){
		cout<<arr[i]<<" ";
	}
	cout<<endl;
}
void swapping(int &a,int &b){
	int temp;
	temp=a;
	a=b;
	b=temp;
}
void bubbleSort(int arr[],int size){
	for(int i=0;i<size;i++){
		int flag=0;
		for(int j=0;j<size-1;j++){
			if(arr[j]>arr[j+1]){
				swapping(arr[j],arr[j+1]);
				flag=1;
			}
		}
		if(!flag){
			break;
		}
	}
}
int main(){
	int size;
	cout<<"Enter the number of elements:";
	cin>>size;
	int array [size];
	cout<<"Enter the elements:"<<endl;
	for(int i =0;i<size;i++){
		cin>>array[i];
	}
	cout<<"Unsorted version of the array is:";
	display(array,size);
	cout<<endl;
	bubbleSort(array,size);
	cout<<"Sorted version of the array is:";
	display(array,size);
	
	
	
	
	
	
	
	
	
	
	
	
	
	
return 0;	
}
