#include <iostream>
using namespace std;

// 1

int main()
{
	int n;
	cout << "Enter size: ";
	cin >> n;

	int i = 0;
	while (i < n)
	{
		int j = 0;
		while (j < n)
		{
			if (i + j < n)
			{
				cout << "*";
			}
			else
			{
				cout << " ";
			}
			j++;
		}
		cout << endl;
		i++;
	}
}

// 2

int main()
{
	int n;
		cout << "Enter size: ";
		cin >> n;
	
		int i = 0;
		while (i < n)
		{
			int j = 0;
			while (j < n)
			{
				if (j >= i)
				{
					cout << "*";
				}
				else
				{
					cout << " ";
				}
				j++;
			}
			cout << endl;
			i++;
		}
}

// 3

int main()
{
	int n;
		cout << "Enter size: ";
		cin >> n;
	
		int i = 0;
		while (i < n)
		{
			int j = 0;
			while (j < n)
			{
				if (j <= i)
				{
					cout << "*";
				}
				else
				{
					cout << " ";
				}
				j++;
			}
			cout << endl;
			i++;
		}
}

// 4

int main()
{
	int n;
		cout << "Enter size: ";
		cin >> n;
	
		int i = 0;
		while (i < n)
		{
			int j = 0;
			while (j < n)
			{
				if (i + j >= n - 1)
				{
					cout << "*";
				}
				else
				{
					cout << " ";
				}				j++;
			}
			cout << endl;
			i++;
		}
}
