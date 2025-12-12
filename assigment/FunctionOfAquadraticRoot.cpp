#include<iostream>
#include<cmath>
using namespace std;
 int quadratic(double a, double b, double c ){
	double dis=b*b-4*a*c;
	if(dis> 0){
		double root1 = (-b + sqrt(dis))/(2*a);
		double root2 = (-b - sqrt(dis))/(2*a);
		cout<<"roots are real and distinct:"<< root1 << "and" << root2 << endl;
	}else if(dis==0){
		double root=-b/ (2*a);
		cout<<"roots are real and equal:"<< root << endl;
	}else {
		double real= -b/ (2*a);
		double imaginary=sqrt(-b) / (2*a);
		cout << "roots are complex: "<< real << "+" << imaginary <<"i and" << real <<"-"<< imaginary <<"i"<< endl;
	}
}
int main(){
	double a, b, c;
	cout << "Enter coefficient a, b, c:";
	cin >> a >> b >> c;
	quadratic(a, b,c);
	return 0;
}
