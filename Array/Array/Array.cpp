#include<iostream>
#include<vector>
using namespace std;
int main() {
	int Num;
	cout << "Enter Number Of Students" << endl;
	cin >> Num;
	float* ptr;
	 
	ptr = new float[Num];

	for (int i = 0; i < Num; i++)
	{
		cout << "Enter Gread Of Student " << i + 1 << endl;
		cin >> *(ptr + i);
	}

	for (int i = 0; i < Num; i++)
	{
		cout << "Student " << i + 1 <<" : "<< * (ptr + i) << endl;
		
	}
	delete[]ptr;
}