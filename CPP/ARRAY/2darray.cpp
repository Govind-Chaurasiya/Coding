// 2D ARRAY
//INT ARRAY[][]
//Continuous Memory Storage
//INDEX= Row-index * column + column index
//row-index = given-index/column
//column-index = given-index%column
//address= base address(500) + index(find in 2d) * size-of-data-type[int(4),bool(2)]


//to print 2d array
 /*
 for ( i = 0; i < row; i++)
  {
    for ( i = 0; i < col; i++)
    {
        cout<<arr[][]

    }
    
  }*/ 



// *************************************************************************************************
/*// search element in array

#include<iostream>
using namespace std;

int main()
{
    int arr[4][3]={1,2,3,4,5,6,7,8,9,10,11,12};
    int x=7;

    for (int i = 0; i < 4; i++)
    {
        for (int j = 0; j < 3; j++)
        {
           if (arr[i][j]==x)
           {
           cout<<"yes";
           return 0;
           }
        } 
    }
    cout<<"no";
    
}
*/

//*********************************************************************************************************************** */

//General layout of 2d array

/*#include<iostream>
using namespace std;

void printcol(int arr[][4], int row, int col)
{
  //column wise
  for (int j = 0; j < col; j++)
  for (int i = 0; i < row; i++)
   cout<<arr[i][j]<<" ";
   
}

int main()
{
  int arr[3][4]= {1,2,3,4,5,6,7,8,9,10,11,12};

  //print all value in array row wise
  for (int i = 0; i < 3; i++)
  for (int j = 0; j < 4; j++)
  cout<<arr[i][j]<<" ";

  //print all value in array column wise
  printcol(arr,3,4);
  
  
}*/
  
/***************************************************************************************************/

//add two matrix

/*#include<iostream>
using namespace std;

int main()
{
   int arr1[3][4]={1,2,3,4,5,6,7,8,9,10,11,12};
   int arr2[3][4]={0,1,3,4,6,7,10,11,41,18,9,11};
   int ans[3][4];

   for(int row=0;row<3;row++)
   for(int col=0;col<4;col++)
    ans[row][col]= arr1[row][col]+arr2[row][col];


    for(int row=0;row<3;row++)
   for(int col=0;col<4;col++)
   cout<<ans[row][col]<<" ";

}*/

////////////////////////////////////////////////////////////////////////////////////////////////////////

//print row index with max sum
#include<iostream>
#include<climits>
using namespace std;

void printrowmax(int arr[][4],int row, int col)
{
  int sum=INT_MIN,index=-1;
  for(int i=0;i<row;i++)
  {
    int total=0;
    for(int j=0; j<col; j++)
    {
      total+=arr[i][j];
      if (sum<total)
      {
       sum=total;
       index= i;
      }
      
    }
  }
  cout<<index<<" ";
}


int main()
{
  int arr[3][4]={1,2,3,4,5,6,7,8,9,10,11,12};
  
  
  printrowmax(arr,3,4);
    
}





