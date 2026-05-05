#include <iostream>
#include <vector>
#include <deque>
using namespace std;
int main()
{
	int n;
	cout << "kolvo";
	cin >> n;
	vector<int>v(n);
	cout << "vvod " << n << " numbers: ";
	for (int i = 0; i < n; i++)
	{
		cin >> v[i];
	}

	cout << "our vector: ";
	for (auto j = v.begin(); j != v.end(); j++)
	{
		cout << *j << " ";
	}

	deque<int> d;
	for (auto j = v.begin(); j != v.end(); j++)
	{
		d.push_back(*j);
	}
	cout << "deque: ";
	for (auto j = d.begin(); j != d.end(); j++)
	{
		cout << *j << " ";
	}
	cout << endl;

	vector<int> v2;
	for (auto j = d.begin(); j != d.end(); ++j) {
		v2.push_back(*j);
	}

	cout << "new vector";
	for (auto j = v2.begin(); j != v2.end(); j++)
	{
		cout << *j << " ";
	}
	cout << endl;

	return 0;
}