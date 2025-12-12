#include <iostream>
using namespace std;
int main(){
	int n, i, sum;
	cout<<"Enter the value of n";
	cin>>n; 
	sum = 0;
	do{
		if(i%2==0){
			sum = sum + i;
		}
		i++;
	}
		while(i<=n);
		cout<<sum;
		return 0;
	
}