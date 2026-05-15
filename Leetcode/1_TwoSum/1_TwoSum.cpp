#include <iostream>	
#include <vector>
#include <unordered_map>

using namespace std;

vector<int> twoSum(vector<int>& nums, int target) {

    unordered_map<int, int> l_ValueKeyMap;

    for (int i = 0; i < nums.size(); i++)
    {
        int diff = target - nums[i];

        if (l_ValueKeyMap.count(diff) > 0)
        {
            return vector<int>{l_ValueKeyMap[diff], i};
        }
        l_ValueKeyMap[nums[i]] = i;
    }

    return {};
}

int main()
{
	 // TestCase 1:
    vector<int> nums = { 2, 7, 11, 15 };
	int target = 9;

	vector<int> result = twoSum(nums, target);

	cout << "Indices: [" << result[0] << ", " << result[1] << "]" << endl;

	// TestCase 2:

	vector<int> nums2 = { 3, 2, 4 };
	int target2 = 6;

	vector<int> result2 = twoSum(nums2, target2);

	cout << "Indices: [" << result2[0] << ", " << result2[1] << "]" << endl;

	return 0;
}