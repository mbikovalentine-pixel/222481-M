#include<iostream>
using namespace std;

int main (){
	double gb , bill=0, surcharge , total;
	cout << "Enter cloud in GB";
	cin>>gb;
	
	if(gb <= 50){
		bill=gb * 10;
	}else if (gb<= 150){
		bill = (50 * 10) + ((gb-50) * 20);
	}else if (gb <= 250){
		bill= (50*10) + (100*20) +((gb-150) * 30);
	}else {
		bill=(50*10) + (100*20) + ((gb - 250)* 50);
	}
	surcharge = 0.20 * bill;
	total = bill + surcharge;
	cout << "Sub- total " <<bill<<endl;
	cout << "Surcharge(20%)" << surcharge<< endl;
	cout << "Total Bill"<< total<< endl;
}
