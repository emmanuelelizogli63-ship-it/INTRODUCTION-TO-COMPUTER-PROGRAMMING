# include<iostream>

using namespace std;

main(){
	
	int x;
	int y;
	int z;
	
	cout<<"Enter value of x: ";
	cin>>x;
	
	cout<<"Enter value of y: ";
	cin>>y;
	
	cout<<"Enter value of z: ";
	cin>>z;
	
	if (x==y && y==z) {
		cout<<"Equal";
	} else {
		cout<<"Not Equal";
	}
	
	return 0;	
	
}
