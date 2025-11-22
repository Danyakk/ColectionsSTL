#include<iostream>
#include<vector>
using namespace std;

int main()
{
	srand(time(0));

	vector<double> vec{ 1.6,2.2,3.3,4.4,5.5 };

	for (auto ptr = vec.begin(); ptr != vec.end(); ptr++)
	{
		cout << *ptr << "\t";
	}
	vec.push_back(100.1);
	vec.push_back(100.2);
	vec.push_back(100.3);
	vec.push_back(100.4);
	vec.push_back(100.5);

	cout << endl << endl;
	for (auto ptr = vec.begin(); ptr != vec.end(); ptr++)
	{
		cout << *ptr << "\t";
	}
	vec.insert(vec.begin(), 200.1);
	vec.insert(vec.begin(), 200.2);
	vec.insert(vec.begin(), 200.3);
	vec.insert(vec.begin(), 200.4);
	vec.insert(vec.begin(), 200.5);
	cout << endl << endl;
	for (auto ptr = vec.begin(); ptr != vec.end(); ptr++)
	{
		cout << *ptr << "\t";
	}


}