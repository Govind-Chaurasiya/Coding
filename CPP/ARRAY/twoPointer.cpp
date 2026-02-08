#include<iostream>
using namespace std;

int main(){
    int arr[] = {0,1,1,1,0,1,0,1,0,1,0};
    int n = 11;
    int start = 0;
    int end = n - 1;
    
    while(start<end){
        if(arr[start] == 0){
            start++;
        }
        else if(arr[end] == 0){
            swap(arr[start], arr[end]);
            start++, end--;
        }
        else{
            end--;
        }
    }
       cout<<"Sorted Array: ";

    for(int i = 0; i<n; i++){
        cout << arr[i] << " ";
    }
}

   
    //TWO SUM
#include<iostream>
 #include<vector>
 using namespace std;
 
 int main()
{
    int arr[]={2,7,11,15,17};
    int n=5;
    vector<int>ans;
    int target;
    cin>>target;

    for (int i = 0; i < n-1; i++)
    {
        for (int j = i+1; j<n ; j++)
        {
           if (arr[i]+arr[j]==target)
            {
            ans.push_back(arr[i]);
            ans.push_back(arr[j]);
            break; 
           }
        }  
    }
     if (ans.size() == 2)
        cout << ans[0] << " " << ans[1];
    else
        cout << "No pair found";

    return 0;
    
}





//Two sum by two pointer
#include<iostream>
#include<vector>
using namespace std;

int main()
{
    int arr[]={2,7,11,15,17};
    int n=5;
    vector<int> ans;
    int target;
    cin >> target;
    
    int start = 0, end = n - 1;
    while (start < end)
    {
        if (arr[start] + arr[end] == target)
        {
            ans.push_back(arr[start]);
            ans.push_back(arr[end]);
            break;
        }
        else if (arr[start] + arr[end] < target)
        start++;
        else
            end--;
    }

    if (!ans.empty())
        cout << ans[0] << " " << ans[1];
    else
        cout << "No pair found";

    return 0;

}
      

//DIFFERENCE
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int arr[] = {2, 7, 11, 15, 17};
    int n = 5;
    int target;
    cin >> target;
    int start = 0, end = 1;
    vector<int> ans;

    while (end < n) {
        int diff = arr[end] - arr[start];
        if (diff == target) {
            ans.push_back(arr[start]);
            ans.push_back(arr[end]);
            break;
        }
        else if (diff < target) {
            end++;
        }
        else {  // diff > target
            start++;
            if (start == end)
                end++;
        }
    }

    if (!ans.empty())
        cout << ans[0] << " " << ans[1];
    else
        cout << "No pair found";

    return 0;
}

