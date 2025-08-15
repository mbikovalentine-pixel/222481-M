#include<iostream>
#include<string>
using namespace std;

int main (){
	string name ;
	double sales, commissionRate , commission ;
	cout <<"Enter Data Engineer Consultant's name";
	getline (cin, name);
	cout << "Enter total monthly sales (Kes)";
	cin >> sales ;
	if (sales >= 20000 && sales <= 80000) {
		commissionRate = 0.02;
	}else if (sales >= 80001 && sales <= 12000){
		commissionRate = 0.05;
	}else if ( sales> 120000) {
		commissionRate = 0.10;
	}else {
		commissionRate = 0;
	}
	commission = sales * commissionRate;
	cout << "\nConsultant"<< name << endl ;
	cout << "Total sales " << sales << "Kes"<< endl;
	cout << "Commission Rate " << (commissionRate * 100) << "%"<< endl;
	cout << "Commission Earned" << commission << "Kes" << endl;
	return 0;
}
