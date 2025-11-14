#include<iostream>
using namespace std;
int main(){
	int n,fact = 1,i;
	cin>>n;
	for(i=1;i<=10;i++){
		fact*=i;
	}
	cout<<"factorial="<<fact;
	return 0;
}
