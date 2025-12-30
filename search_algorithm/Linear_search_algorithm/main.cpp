#include<iostream>
#include<vector>

using namespace std;

/*
* linear search funtion is straight-forward approach to find an item in a list by checking each elemet 
* until it finds a match the target or reaches the end of the list 
*/
int16_t Linear_Search(vector<short> list,short target)
{
	for(short ele = 0 ; ele < list.size();ele++)
	{
		if(list[ele] == target)
		{
			return ele;
		}
	}

	return -1;
}


int main() 
{

	vector<short> list = { 10,20,30,40,50,60,70,80,90,100 };

	short target = 70;

	int16_t result = Linear_Search(list, target);

	if(result != -1)
	{
		cout << "Element found at index: " << result << endl;
	}
	else
	{
		cout << "Element not found in the list." << endl;
	}
	
	return 0;
}