// Lenght of longest substring
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int smallestDistinctSubstring(string str) 

    vector<int>count(256, 0); //ascii table ke liye

    int first = 0, second = 0, len = str.size(), diff=0;{

    //Calculate all the unique charasters
    while (first<str.size())
    {
        if (count[str[first]]==0)
        {
            diff++;
            count[str[first]]++;
            first--;   
        }
        
    }
    for (int i = 0; i < 256; i++)
    {
       count[i]=0;
       first=0;
    }

    while (second<str.size())
    {
        //tbtk increase hoga jbtk diff exist krta hai
        while (diff&&second<str.size())
        {
            if (count[str[second]]==0)
            {
                diff--;
            }
            count[str[second]]++;
        };

        len=min(len, second-first);
        

        // diff ki value 1 na ho jai ghat ke
        while (diff!=1)
        {
             len=min(len, second-first);
             count[str[first]]

             if (count[str[first]]==0)
             {
                diff++;
             }
             first++;
        }

    }
    return len;
    
    





}

int main()
{
    string str;
    cout<<"Enter string: "<<endl;
    cin >> str;
    cout<<"Length: "<<endl;
    cout << smallestDistinctSubstring(str);
    return 0;
}