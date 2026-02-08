// #include<iostream>
// #include<vector>
// using namespace std;

// void rotate180(vector<vector<int>>& matrix)
// {
//     int n=matrix.size();
//    //column wise reverse
//    for(int j=0; j<n; j++)
//    {
//      int start=0, end=n-1;
//      while (start<end)
//      {
//         swap(matrix[start][j],matrix[end][j]);
//         start++, end--;
//      }
     
//    }

//    // row wise rotate
//    for (int i = 0; i < n; i++)
//    {
//      int start=0, end=n-1;
//      while (start<end)
//      {
//         swap(matrix[i][start],matrix[i][end]);
//         start++, end-- ;
//      }
     
//    }
   

// }

// int main()
// {
//     vector<vector<int>> matrix= {
//         {1,2,3,4},
//         {5,6,7,8},
//         {9,10,11,12},
//         {13,14,15,16}
//     };
//     rotate180(matrix);

//         int n = matrix.size();  

//     for (int i = 0; i < n; i++)
//     {
//         for(int j = 0; j < n; j++)
//         {
//             cout << matrix[i][j] << " ";
//         }
//         cout << endl;
//     }
// }




// #include <iostream>
// #include <vector>
// using namespace std;

// // Function to rotate matrix 90 degrees anticlockwise
// void rotateAntiClockwise(vector<vector<int>>& mat) {
//     int n = mat.size();

//     // Step 1: Transpose the matrix
//     for(int i = 0; i < n; i++) {
//         for(int j = i + 1; j < n; j++) {
//             swap(mat[i][j], mat[j][i]);
//         }
//     }

//     // Step 2: Reverse each column
//     for(int col = 0; col < n; col++) {
//         int top = 0, bottom = n - 1;
//         while(top < bottom) {
//             swap(mat[top][col], mat[bottom][col]);
//             top++;
//             bottom--;
//         }
//     }
// }

// int main() {
//     int n;
//     cin >> n;

//     vector<vector<int>> mat(n, vector<int>(n));

//     // Input matrix
//     for(int i = 0; i < n; i++)
//         for(int j = 0; j < n; j++)
//             cin >> mat[i][j];

//     rotateAntiClockwise(mat);

//     // Print rotated matrix
//     for(int i = 0; i < n; i++) {
//         for(int j = 0; j < n; j++)
//             cout << mat[i][j] << " ";
//         cout << endl;
//     }

//     return 0;
// }


// #include <iostream>
// #include <vector>
// using namespace std;

// // Transpose matrix
// void transpose(vector<vector<int>>& mat) {
//     int n = mat.size();
//     for(int i = 0; i < n; i++) {
//         for(int j = i + 1; j < n; j++) {
//             swap(mat[i][j], mat[j][i]);
//         }
//     }
// }

// // Reverse each row
// void reverseRows(vector<vector<int>>& mat) {
//     int n = mat.size();
//     for(int i = 0; i < n; i++) {
//         int left = 0, right = n - 1;
//         while(left < right) {
//             swap(mat[i][left], mat[i][right]);
//             left++;
//             right--;
//         }
//     }
// }

// // Reverse each column
// void reverseCols(vector<vector<int>>& mat) {
//     int n = mat.size();
//     for(int col = 0; col < n; col++) {
//         int top = 0, bottom = n - 1;
//         while(top < bottom) {
//             swap(mat[top][col], mat[bottom][col]);
//             top++;
//             bottom--;
//         }
//     }
// }

// // Rotate 90 degrees clockwise
// void rotateClockwise(vector<vector<int>>& mat) {
//     transpose(mat);
//     reverseRows(mat);
// }

// // Rotate 90 degrees anticlockwise
// void rotateAnticlockwise(vector<vector<int>>& mat) {
//     transpose(mat);
//     reverseCols(mat);
// }

// // General rotation function
// // dir = 1 → clockwise, dir = -1 → anticlockwise
// void rotateMatrix(vector<vector<int>>& mat, int k, int dir) {
//     k = k % 4;
    
//     if(dir == 1) { // clockwise
//         while(k--) rotateClockwise(mat);
//     }
//     else { // anticlockwise
//         while(k--) rotateAnticlockwise(mat);
//     }
// }

// int main() {
//     int n, k, dir;
//     cin >> n >> k >> dir;  
//     // dir = 1 for clockwise
//     // dir = -1 for anticlockwise

//     vector<vector<int>> mat(n, vector<int>(n));

//     for(int i = 0; i < n; i++)
//         for(int j = 0; j < n; j++)
//             cin >> mat[i][j];

//     rotateMatrix(mat, k, dir);

//     for(int i = 0; i < n; i++) {
//         for(int j = 0; j < n; j++)
//             cout << mat[i][j] << " ";
//         cout << endl;
//     }

//     return 0;
// }


//binary search when row is shorted
// #include <iostream>
// #include <vector>
// using namespace std;

// bool searchMatrix(vector<vector<int>>& matrix, int target) {
//     int rows = matrix.size();
//     int cols = matrix[0].size();

//     int start = 0;
//     int end = rows * cols - 1;

//     while (start <= end) {
//         int mid = start + (end - start) / 2;

//         int row = mid / cols;
//         int col = mid % cols;

//         if (matrix[row][col] == target) {
//             return true;
//         }
//         else if (matrix[row][col] < target) {
//             start = mid + 1;
//         }
//         else {
//             end = mid - 1;
//         }
//     }
//     return false;
// }

// int main() {
//     vector<vector<int>> matrix = {
//         {1, 3, 5, 7},
//         {10, 11, 16, 20},
//         {23, 30, 34, 60}
//     };

//     int target = 16;

//     if (searchMatrix(matrix, target))
//         cout << "Found";
//     else
//         cout << "Not Found";

//     return 0;
// }


// // binary search when row  and column both sorted 
// #include <iostream>
// #include <vector>
// using namespace std;

// bool searchInSortedMatrix(vector<vector<int>>& matrix, int target) {
//     int rows = matrix.size();
//     int cols = matrix[0].size();

//     int row = 0;
//     int col = cols - 1;

//     // Start from top-right corner
//     while (row < rows && col >= 0) {
//         if (matrix[row][col] == target) {
//             return true;
//         }
//         else if (matrix[row][col] > target) {
//             col--;  // move left
//         }
//         else {
//             row++;  // move down
//         }
//     }

//     return false;
// }

// int main() {
//     vector<vector<int>> matrix = {
//         {1,   4,  7,  11},
//         {2,   5,  8,  12},
//         {3,   6,  9,  16},
//         {10, 13, 14, 17}
//     };

//     int target = 14;

//     if (searchInSortedMatrix(matrix, target))
//         cout << "Found";
//     else
//         cout << "Not Found";

//     return 0;
// }


// //finding repeation and missing number by method 1
// #include <iostream>
// #include <vector>
// #include <cmath>
// #include <numeric>

// using namespace std;

// // Function to find the repeating and missing numbers using the Frequency Array method
// pair<int, int> findMissingRepeatingNumbers(const vector<int>& nums) {
//     int n = nums.size();
    
//     // 1. Create a frequency array (size n+1 to use 1-based indexing for numbers 1 to n)
//     // All elements are initialized to 0.
//     vector<int> count(n + 1, 0);
    
//     // 2. Count the occurrences of each number in the input array
//     for (int num : nums) {
//         // Ensure the number is within the expected range [1, n]
//         if (num >= 1 && num <= n) {
//             count[num]++;
//         }
//     }
    
//     int repeating = -1;
//     int missing = -1;
    
//     // 3. Identify the missing and repeating numbers by checking frequencies
//     for (int i = 1; i <= n; ++i) {
//         if (count[i] == 2) {
//             // Found the number that appears twice
//             repeating = i;
//         } else if (count[i] == 0) {
//             // Found the number that is missing
//             missing = i;
//         }
        
//         // Optional optimization: Stop once both are found
//         if (repeating != -1 && missing != -1) {
//             break;
//         }
//     }
    
//     return {repeating, missing}; // Returns {Repeating, Missing}
// }

// int main() {
//     // Example array based on the visual (assuming N=6 and the array is [4, 3, 2, 1, 2, 6])
//     vector<int> arr1 = {4, 3, 2, 1, 2, 6};
    
//     pair<int, int> result1 = findMissingRepeatingNumbers(arr1);
//     cout << "Input Array 1: {4, 3, 2, 1, 2, 6}" << endl;
//     cout << "Repeating Number: " << result1.first << endl;
//     cout << "Missing Number: " << result1.second << endl; // Should be 5
    
//     cout << "---" << endl;
    
//     // Another example: {1, 3, 3} -> N=3. Repeating=3, Missing=2
//     vector<int> arr2 = {1, 3, 3}; 
//     pair<int, int> result2 = findMissingRepeatingNumbers(arr2);
//     cout << "Input Array 2: {1, 3, 3}" << endl;
//     cout << "Repeating Number: " << result2.first << endl;
//     cout << "Missing Number: " << result2.second << endl; // Should be 2
    
//     return 0;
// }


// // by methoy 2
// #include <iostream>
// #include <vector>
// using namespace std;

// int main()
// {
//     int n;
//     cout << "Enter size of array: ";
//     cin >> n;

//     vector<int> arr(n);
//     cout << "Enter elements (1 to n): ";
//     for (int i = 0; i < n; i++)
//         cin >> arr[i];

//     // Step 1: Decrease each value by 1
//     for (int i = 0; i < n; i++)
//         arr[i]--;

//     // Step 2: Count occurrences using index mapping
//     for (int i = 0; i < n; i++)
//         arr[arr[i] % n] += n;

//     vector<int> ans(2); // ans[0] = repeating, ans[1] = missing

//     // Step 3: Identify repeating and missing numbers
//     for (int i = 0; i < n; i++)
//     {
//         if (arr[i] / n == 2)
//             ans[0] = i + 1;   // repeating number
//         else if (arr[i] / n == 0)
//             ans[1] = i + 1;   // missing number
//     }

//     cout << "\nRepeating Number: " << ans[0];
//     cout << "\nMissing Number: " << ans[1];

//     return 0;
// }

//majority element
#include <iostream>
#include <vector>
using namespace std;

int majorityElement(vector<int>& nums) {
    int count = 0;
    int candidate = 0;

    for (int num : nums) {
        if (count == 0) {
            candidate = num;
        }
        count += (num == candidate) ? 1 : -1;
    }
    return candidate;
}

int main() {
    vector<int> nums = {2, 2, 1, 1, 2, 2, 2};
    cout << "Majority Element: " << majorityElement(nums);
    return 0;
}