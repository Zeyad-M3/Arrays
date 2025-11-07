// Arrays.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;


struct Grad{

	float Grad1;
	float Grad2;
	float Grad3;



};




void Read(Grad X[3]) {



	cout << "Enter Grad1: ";
	cin >> X->Grad1;
	cout << "Enter Grad1: ";
	cin >> X->Grad2;
	cout << "Enter Grad1: ";
	cin >> X->Grad3;

}

void Print(Grad X[3]) {

	cout << "\n*********************************\n";

	float ave = (X->Grad1 + X->Grad2 + X->Grad3) / 3;
	cout << ave << endl;

}



int main()
{

	//float X[3];

	//cout << "Enter Grad1: ";
	//cin >> X[0];
	//cout << "Enter Grad1: ";
	//cin >> X[1];
	//cout << "Enter Grad1: ";
	//cin >> X[2];

	/*float ave = (X[0] + X[1] + X[2]) / 3;
	cout << ave;*/

	Grad X[3];
	Read(X);
	Print(X);

}

