#include<iostream>
using namespace std;

int main(){
	int number ;
	cout << "Enter a number";
	cin >> number;
	if ((number >= 14 && number <= 72)   ||
	(number> 103)) {
		cout << " within range";
	}else {
		cout << "out of range";
	}
	return 0;
}
