#include<iostream>
using namespace std;

int main (){
	int num;
	cout << "Enter an integer";
	cin >> num;
	
	if (num % 5 == 0 && num % 11 == 0) {
		cout << num << "is divisible by both 5 and 11 ";
	}else { cout << num << "is NOT divisible by both 5 and 11";
	}
	return 0;
}
