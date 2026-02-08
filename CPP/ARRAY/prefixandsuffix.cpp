#include <iostream>
#include <vector>
using namespace std;

int main ()
{
    int arr[] = {6, 4, 5, -3, 2, 8};
    int n = 6;

    vector<int> prefix(n);
    prefix[0] = arr[0];

  
    for (int i = 1; i < n; i++)
    {
        prefix[i] = prefix[i - 1] + arr[i];
    }

    // Print output
    for (int i = 0; i < n; i++)
    {
        cout << prefix[i] << " ";
    }
}


// //DIVIDE ARRAY IN TWO SUBARRAY
#include<iostream>
#include<vector>
#include<climits>
using namespace std;

bool divide(vector<int>arr)
{
    int maxi= INT_MIN, prefix=0, total_sum=0, n=arr.size();
    //total sum
    for (int i = 0; i < n; i++)
    total_sum+=arr[i];

    for (int i = 0; i < n; i++)
    {
        prefix+=arr[i];
        if (total_sum==2*prefix)
        return 1;
    }
    return 0;
    
}
int main()
{
    int n;
    cout<<"Enter the size of array: ";
    cin>>n;
    vector<int>v(n);
    cout<<"Enter the elemant of array: ";
    for (int i = 0; i < n; i++)
       cin>>v[i];8 
       
   cout<<divide(v); 
   return 0;

}



//LARGEST SUM CONTINUOUS SUBARRAY
#include<iostream>
#include<vector>
#include<climits>
using namespace std;

int main()
{
   int maxi= INT_MIN;
   int prefix=0;
   for (int i = 0; i < n; i++)
   {
     prefix+=arr[i];
     maxi=max(maxi,prefix);

   }
   for (int i = 0; i < n; i++)
   {
   int maxi= INT-MIN;
   int prefix=0;
   for (int j = i; j < n; j++)
   {
     prefix+=arr[j];
     maxi=max(maxi,prefix);

   }
   }
   returm maxi;

}

//LARGEST SUM CONTINUOUS SUBARRAY( KADANE METHOD )

#include <iostream>
#include <vector>
#include <climits>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> arr(n);
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int prefix = 0;
    int maxi = INT_MIN;

    for (int i = 0; i < n; i++)
    {
        prefix += arr[i];      

        maxi = max(maxi, prefix);

        if (prefix < 0)
        {
            prefix = 0;
        }
    }

    cout << "Largest Sum Subarray = " << maxi << endl;

    return 0;
}



