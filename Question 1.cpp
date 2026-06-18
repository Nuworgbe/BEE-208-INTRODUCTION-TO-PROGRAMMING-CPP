# include<iostream>
using namespace std;

main() {
	
	int a;
	int b;
	int sum;
	int product;
	int difference;
	float quotient;
	
	cout<<"Enter first number: ";
	cin>>a;
	
	cout<<"Enter second number: ";
	cin>>b;
	
	sum = a + b;
	cout<<"Sum is: "<<sum<<endl;
	
	product = a*b;
	cout<<"Product is: "<<product<<endl;
	
	difference = a-b;
	cout<<"Difference is: "<<difference<<endl;
	
	quotient = (float)a/b;
	cout<<"Quotient is: "<<quotient<<endl;
	
	return 0;
}
