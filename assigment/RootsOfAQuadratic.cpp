#include<iostream>
#include <cmath>//to use the squareroot function 
using namespace std;
int main(){
	double a, b, c, Dis, x1, x2, Real, imaginary;
	cout<<"Enter the coefficient of x^2";
	cin>>a;
	cout<<"Enter the coeficcient of x";
	cin>>b;
	cout<<"Enter the constant";
	cin>>c;
	Dis=b*b - 4*a*c;
	if (Dis>0){
		cout<<"Real and distinct roots"<<endl;
		x1 = (-b+sqrt(Dis))/(2*a);
		x2 = (-b-sqrt(Dis))/(2*a);
		cout<<"root 1="<<x1<<endl;
		cout<<"root 2="<<x2<<endl;
    }
    else if(Dis == 0){
    	cout<<"Equal roots"<<endl;
    	x1 = -b/(2*a);
    	x2 = -b/(2*a);
    	cout<<"root 1="<<x1<<endl;
    	cout<<"root 2="<<x2<<endl;
	}
   
   else{
   	cout<<"Complex roots"<<endl;
   	Real = -b/(2*a);//real part
   	imaginary = sqrt(Dis)/2*a;//imaginary part
   	cout<<"x1 = "<<Real<<"+i "<<imaginary<<endl;
   	cout<<"x2 = "<<Real<<"-i"<<imaginary<<endl;
   }
   return 0;
   }