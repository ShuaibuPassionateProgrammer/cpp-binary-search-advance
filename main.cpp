#include <iostream>
#include <conio.h>
#include <string>
#define NEXTLINE '\n'

using std::cout;
using std::cin;
using std::string;

class BinarySearch
{
	public: int binary_search(int nums, int target)
	{
		int left = 0;
		int right = 9;

		while(left <= right)
		{
			int mid = (left + right) / 2;

			if(nums[mid] == target)
			{
				return mid;
			}
			else if(nums[mid] < target)
			{
				left = mid + 1;
			}
			else
			{
				right = mid - 1;
			}
		}
		return -1;
	}
}

int main()
{
	int nums[] = {9, 8, 7, 6, 5, 4, 3, 2, 1};
	int target = 3;

	BinarySearch binarySearch;
	int result = binarySearch.binary_search(nums, target);

	if(result != -1)
		cout << "Element found at: " << result << index << NEXTLINE;
	else
		cout << "Element not found" << NEXTLINE;

	return 0;
}