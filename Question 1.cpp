# include<iostream>
using namespace std;

main() {
	
	int d;
	int g;
	int sum;
	int product;
	int difference;
	float quotient;
	
	cout<<"Enter first number: ";
	cin>>d;
	
	cout<<"Enter second number: ";
	cin>>g;
	
	sum = d + g;
	cout<<"Sum is: "<<sum<<endl;
	
	product = d*g;
	cout<<"Product is: "<<product<<endl;
	
	difference = d-g;
	cout<<"Difference is: "<<difference<<endl;
	
	quotient = (float)d/g;
	cout<<"Quotient is: "<<quotient<<endl;
	
	return 0;
}
