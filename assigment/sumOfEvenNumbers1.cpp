#include <iostream>
using namespace std;
int main(){
	int n;
	cout<<"Enter the value of n:";
	cin>>n;
	do{
		int sum = 0;
		int i;
		if (i%2==0){
			sum = sum + i;
		}
		i++; 
		cout<<sum;
	}
	while("i<=n");
	return 0;
}