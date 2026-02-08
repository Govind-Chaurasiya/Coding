#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main()
{
  //creat a 2d vector
    vector<vector<int> >matrix(3,vector<int>(4,1));
    for (int i = 0; i < 3; i++)
    {
       for(int j=0;j<4;j++)
       cout<<matrix[i][j]<<" ";
       cout<<endl;

    }
  // to find size of rows and column
    cout<<"row: "<<matrix.size()<<endl;
    cout<<"column: "<<matrix[0].size();

}

// to get input from user
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main()
{
    int n,m;
    cout<<" Enter rows and column: ";
    cin>>n>>m;
    vector<vector<int> >matrix(n,vector<int>(m,1));

    for (int i = 0; i < n; i++)
    {
        for(int j=0; j<m;j++)
        {
         cin>>matrix[i][j];
        }
    }


     for (int i = 0; i < n; i++)
    {
        for(int j=0; j<m;j++)
        {
            cout<<matrix[i][j]<<" ";
        }
         cout<<endl;
    }
    
    
}



//wave
// #include <iostream>
// #include <vector>
// using namespace std;

// void printWave(vector<vector<int>> &arr) {
//     int rows = arr.size();
//     int cols = arr[0].size();

//     for(int col = 0; col < cols; col++) {
//         if(col % 2 == 0) {
//             // even column → top to bottom
//             for(int row = 0; row < rows; row++) {
//                 cout << arr[row][col] << " ";
//             }
//         } 
//         else {
//             // odd column → bottom to top
//             for(int row = rows - 1; row >= 0; row--) {
//                 cout << arr[row][col] << " ";
//             }
//         }
//     }
// }

// int main() {
//     vector<vector<int>> arr = {
//         {1,  2,  3,  4},
//         {5,  6,  7,  8},
//         {9, 10, 11, 12}
//     };

//     printWave(arr);

// return 0;
// }


// spiral
// #include <iostream>
// #include <vector>
// using namespace std;

// void printSpiral(vector<vector<int>> &arr) {
//     int rows = arr.size();
//     int cols = arr[0].size();

//     int top = 0, bottom = rows - 1;
//     int left = 0, right = cols - 1;

//     while(top <= bottom && left <= right) {
//         // 1. Left -> Right
//         for(int i = left; i <= right; i++) {
//             cout << arr[top][i] << " ";
//         }
//         top++;

//         // 2. Top -> Bottom
//         for(int i = top; i <= bottom; i++) {
//             cout << arr[i][right] << " ";
//         }
//         right--;

//         if(top <= bottom) {
//             // 3. Right -> Left
//             for(int i = right; i >= left; i--) {
//                 cout << arr[bottom][i] << " ";
//             }
//             bottom--;
//         }

//         if(left <= right) {
//             // 4. Bottom -> Top
//             for(int i = bottom; i >= top; i--) {
//                 cout << arr[i][left] << " ";
//             }
//             left++;
//         }
//     }
// }

// int main() {
//     vector<vector<int>> arr = {
//         {1,  2,  3,  4},
//         {5,  6,  7,  8},
//         {9, 10, 11, 12},
//         {13,14,15,16}
//     };

//     printSpiral(arr);
//     return 0;
// }

// print transpose
// #include <iostream>
// using namespace std;

// int main() {
//     int rows, cols;

//     // Input number of rows and columns
//     cout << "Enter number of rows: ";
//     cin >> rows;
//     cout << "Enter number of columns: ";
//     cin >> cols;

//     int arr[100][100];

//     // Input matrix elements
//     cout << "Enter matrix elements:\n";
//     for(int i = 0; i < rows; i++) {
//         for(int j = 0; j < cols; j++) {
//             cin >> arr[i][j];
//         }
//     }

//     // Printing transpose
//     cout << "\nTranspose of matrix:\n";
//     for(int i = 0; i < cols; i++) {
//         for(int j = 0; j < rows; j++) {
//             cout << arr[j][i] << " ";
//         }
//         cout << endl;
//     }

//     return 0;
// }

//rotate by 90 degree
// #include<iostream>
// #include<vector>
// using namespace std;

// void rotate(vector<vector<int>>& matrix)
// {
//     int n = matrix.size();

//     // transpose
//     for(int i = 0; i < n-1; i++)
//     {
//         for(int j = i + 1; j < n; j++)
//         {
//             swap(matrix[i][j], matrix[j][i]);
//         }
//     }

//     // reverse each row
//     for (int i = 0; i < n; i++)
//     {
//         int start = 0, end = n - 1;
//         while (start < end)
//         {
//             swap(matrix[i][start], matrix[i][end]);
//             start++;
//             end--;
//         }
//     }
// }

// int main()
// {
//     vector<vector<int>> matrix = {
//         {1,  2,  3,  4},
//         {5,  6,  7,  8},
//         {9, 10, 11, 12},
//         {13, 14, 15, 16}
//     };

//     rotate(matrix);

//     int n = matrix.size();  

//     for (int i = 0; i < n; i++)
//     {
//         for(int j = 0; j < n; j++)
//         {
//             cout << matrix[i][j] << " ";
//         }
//         cout << endl;
//     }
// }
