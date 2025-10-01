#include <iostream>
#include <algorithm>
#include "sort.h"

using namespace std;
using namespace sorting;

int main()
{
	cout << "Sort Demo Program\n\n";
	
	vector<int> nums{5, 12, 7, 9, 20, 7};

	cout << "Original number: ";
	displayVector(nums);

	sort(nums.begin(), nums.end());
	cout << "Sorted ascending: ";
	displayVector(nums);

	sort(nums.begin(), nums.end(), sortDescending);
	cout << "Sorted Descending: ";
	displayVector(nums);

	cout << "\n";

	vector<string> words {"apple", "kiwi", "banana", "pear", "grape"};
	
	cout << "Original words: ";
	displayVector(words);

	sort(words.begin(), words.end());
	cout << "Sorted alphabetically: ";
	displayVector(words);

	sort(words.begin(), words.end(), SortByLength());
        cout << "Sorted by length: ";
        displayVector(words);

	sort(words.begin(), words.end(), 
		[](const string& a, const string& b)
		{
			return a > b;
		}
	);

	cout << "Sorted reverse alphabetically: ";
	displayVector(words);

	vector<pair<string, double >> fruits 
	{
		{"apple", 1.29},
		{"banana", .99},
		{"pear", 1.49},
		{"kiwi", 2.00}
	};

	cout << "Original fruit pairs: ";
	for (auto& f : fruits)
	{
		cout << "(" << f.first << ", " << f.second << ") ";
	}
	cout << endl;
	
	sort(fruits.begin(), fruits.end(),
		[](auto& priceA, auto& priceB)
		{
			return priceA.second < priceB.second;
		}
	);
	cout << "Sorted by price: ";
	for (auto& f : fruits)
	{
		cout << "(" << f.first << ", " << f.second << ") ";
	}
	cout << endl;
}
