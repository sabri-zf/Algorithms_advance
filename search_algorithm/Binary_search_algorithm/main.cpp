#include<iostream>
#include<vector>
#include<math.h>

using namespace std;

/*
* binary search function is an efficient algorithm for finding an item from a sorted list of items.
* It works by repeatedly dividing in half the portion of the list that could contain the item,
* until you've narrowed down the possible locations to just one. 
* This algorithm is much faster than linear search for large lists,
* as it reduces the time complexity to O(log n) compared to O(n) for linear search.
* it devide and conquer search algorithm
*/

int16_t Binary_Search(vector<short> list, short target)
{
	short start = 0;
	short end = list.size() - 1;

	// we suppose the target in the first index or the last index to make the search faster 
	// and time complexity become  O(1)
	 if(list[start] == target)
	 {
		 return start;
	 }
	 else if(list[end] == target)
	 {
		 return end;
	 }
	 else
	 {
		 start += 1;
		 end -= 1;
	 }

	// we assume that the list is sorted in ascending order 
	while (start <= end)
	{
		short mid = floor( start + (end - start) / 2);

		if (list[mid] == target)
		{
			return mid;
		}

		if (list[mid] > target)
		{
			end = mid - 1;
		}
		else
		{
			start = mid + 1;
		}
	}

	// target not found
	return -1; 
}

int main()
{

	vector<short> list = { 10,20,30,40,50,60,70,80,90,100 };

	short target = 70;

	short index = Binary_Search(list, target);

	if (index != -1)
	{
		cout << "Element found at index: " << index << endl;
	}
	else
	{
		cout << "Element not found in the list." << endl;
	}

	return 0;
}