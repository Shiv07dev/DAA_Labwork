#include<iostream>
using namespace std;
int bs(int a[], int l, int h, int t){
	if(l<=h){
int mid = l + (h - l )/2;

if(a[mid] == t){
	return mid;
}else if(a[mid]<t){
	return bs(a, mid+1, h, t);
}else{
	return bs(a, l,mid-1,t);
}
}else{ return -1;}

}
int main(){
	int size;
	cout<<"enter count of elements";
	cin>>size;
	
	int a[size] = {0};
	
	cout<<"Enter element in sorted order:";
	for(int i=0;i<size;i++)
	{
		cin>>a[i];
	}
	int t ;
	cout<<"Enter element to search";
	cin>>t;
	
	int ret = bs(a, 0, size-1, t);
	if(ret == -1){
		cout<<endl<<"Not found";
	}else{
		cout<<endl<<"Found at index:"<<ret;
	}
	
	return 0;
}