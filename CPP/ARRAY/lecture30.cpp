
// // // TRAPPING RAINWATER
// // #include <iostream>
// // #include <vector>
// // using namespace std;

// // int main()
// // {
// //     int n;
// //     cout << "Enter number of bars: ";
// //     cin >> n;

// //     vector<int> height(n);
// //     cout << "Enter heights: ";
// //     for (int i = 0; i < n; i++)
// //         cin >> height[i];

// //     if (n < 3) {
// //         cout << 0;
// //         return 0; 
// //     }

// //     int maxheight = height[0];
// //     int index = 0;

// //     // Find maximum height and its index
// //     for (int i = 1; i < n; i++)
// //     {
// //         if (height[i] > maxheight)
// //         {
// //             maxheight = height[i];
// //             index = i;
// //         }
// //     }

// //     int water = 0;

// //     // Solve left part
// //     int leftMax = height[0];
// //     for (int i = 1; i < index; i++)
// //     {
// //         leftMax = max(leftMax, height[i]);
// //         water += leftMax - height[i];
// //     }

// //     // Solve right part
// //     int rightMax = height[n - 1];
// //     for (int i = n - 2; i > index; i--)
// //     {
// //         rightMax = max(rightMax, height[i]);
// //         water += rightMax - height[i];
// //     }

// //     cout << "Total trapped water: " << water;
// //     return 0;
// // }


// // //3 sum
// // #include <iostream>
// // #include <vector>
// // #include <algorithm>
// // using namespace std;

// // vector<vector<int>> threeSum(vector<int>& nums) {
// //     vector<vector<int>> result;
// //     sort(nums.begin(), nums.end());

// //     for(int i = 0; i < nums.size(); i++) {

// //         if(i > 0 && nums[i] == nums[i - 1])
// //             continue;

// //         int left = i + 1;
// //         int right = nums.size() - 1;

// //         while(left < right) {
// //             int sum = nums[i] + nums[left] + nums[right];

// //             if(sum == 0) {
// //                 result.push_back({nums[i], nums[left], nums[right]});

// //                 while(left < right && nums[left] == nums[left + 1])
// //                     left++;

// //                 while(left < right && nums[right] == nums[right - 1])
// //                     right--;

// //                 left++;
// //                 right--;
// //             }
// //             else if(sum < 0)
// //                 left++;
// //             else
// //                 right--;
// //         }
// //     }

// //     return result;
// // }

// // int main() {
// //     int n;
// //     cout << "Enter number of elements: ";
// //     cin >> n;

// //     vector<int> nums(n);
// //     cout << "Enter elements of array:\n";
// //     for(int i = 0; i < n; i++) {
// //         cin >> nums[i];
// //     }

// //     vector<vector<int>> ans = threeSum(nums);

// //     cout << "\nTriplets that sum to 0:\n";
// //     if(ans.empty()) {
// //         cout << "No triplets found.\n";
// //     } else {
// //         for(auto &t : ans) {
// //             cout << t[0] << " " << t[1] << " " << t[2] << endl;
// //         }
// //     }

// //     return 0;
// // }



// // 4 sum
// #include <iostream>
// #include <vector>
// #include <algorithm>
// using namespace std;

// vector<vector<int>> fourSum(vector<int>& nums, int target) {
//     vector<vector<int>> result;
//     sort(nums.begin(), nums.end());

//     int n = nums.size();

//     for(int i = 0; i < n; i++) {

//         if(i > 0 && nums[i] == nums[i - 1])
//             continue;

//         for(int j = i + 1; j < n; j++) {

//             if(j > i + 1 && nums[j] == nums[j - 1])
//                 continue;

//             int left = j + 1;
//             int right = n - 1;

//             while(left < right) {

//                 long long sum = (long long)nums[i] + nums[j] + nums[left] + nums[right];

//                 if(sum == target) {
//                     result.push_back({nums[i], nums[j], nums[left], nums[right]});

//                     while(left < right && nums[left] == nums[left + 1])
//                         left++;

//                     while(left < right && nums[right] == nums[right - 1])
//                         right--;

//                     left++;
//                     right--;
//                 }
//                 else if(sum < target)
//                     left++;
//                 else
//                     right--;
//             }
//         }
//     }

//     return result;
// }

// int main() {
//     int n, target;
//     cout << "Enter number of elements: ";
//     cin >> n;

//     vector<int> nums(n);
//     cout << "Enter elements of array:\n";
//     for(int i = 0; i < n; i++) {
//         cin >> nums[i];
//     }

//     cout << "Enter target sum: ";
//     cin >> target;

//     vector<vector<int>> ans = fourSum(nums, target);

//     cout << "\nQuadruplets that sum to target:\n";
//     if(ans.empty()) {
//         cout << "No quadruplets found.\n";
//     } else {
//         for(auto &q : ans) {
//             cout << q[0] << " " << q[1] << " " << q[2] << " " << q[3] << endl;
//         }
//     }

//     return 0;
// }


// //move zeros
// #include <iostream>
// #include <vector>
// using namespace std;

// void moveZeroes(vector<int>& nums) {
//     int i = 0; // pointer for placing non-zero elements

//     for (int j = 0; j < nums.size(); j++) {
//         if (nums[j] != 0) {
//             swap(nums[i], nums[j]);
//             i++;
//         }
//     }
// }

// int main() {
//     vector<int> nums = {0, 1, 0, 3, 12};

//     moveZeroes(nums);

//     for (int x : nums)
//         cout << x << " ";

//     return 0;
// }


// remove occurance of a value
#include <iostream>
#include <vector>
using namespace std;

int removeValue(vector<int>& nums, int val) {
    int i = 0; // slow pointer

    for (int j = 0; j < nums.size(); j++) {
        if (nums[j] != val) {
            nums[i] = nums[j];
            i++;
        }
    }
    return i; // new valid length
}

int main() {
    int n, val;
    cout << "Enter size of array: ";
    cin >> n;

    vector<int> nums(n);
    cout << "Enter array elements: ";
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    cout << "Enter value to remove: ";
    cin >> val;

    int newLength = removeValue(nums, val);

    cout << "New Length: " << newLength << endl;
    cout << "Updated Array: ";
    for (int i = 0; i < newLength; i++)
        cout << nums[i] << " ";

     return 0;
}
