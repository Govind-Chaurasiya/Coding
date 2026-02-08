#include<iostream>
#include<vector>
using namespace std;

int main ()
{
// how to declear vector
    vector<datatype>name;
    
// how to insert value in vector
      // method 1
        vector<int>V;
        V.push_back(1);
        V.push_back(2);
        V.push_back(3);

      // method 2
        vector<int>V={2,3,4,5,6}

      //method 3
        vector<int>V;
        for (int i = 0; i < n; i++)
           {
               cin>>V[i];
           }

// how to remove elements from vector
    V.pop_back(); // remove from last
    V.clear();    // clear all
    V.erase(V.begin+index);   // erase from specfic

    // size and capacity
        cout<<"size of vector: "<<V.size()<<endl;    
        cout<<"capacity of vector: "<<V.capacity()<<endl; 
    // front, back, empty, at
        cout<<V.front();  // output is index = 0 
        cout<<V.back();   // output is index = last
        cout<<V.empty();  // output no element
        cout<<V.at(x);    // output is specfic index 
     
    //  iterator in a vector
        V.begin(); //index=0
        V.end();  // index= n+1

        // reverse iterator
             V.rbegin(); //index = n+1            
             V.rend();  // index = 1

    // print vector
        for (int i = 0; i < v.size(); i++)
        {
          cout<<V[i];
        }
    // sorting
        sort( V.begin(), V.end()); //incerasing order
        sort( V.begin(), V.end(), greater<datatype>());  // decreasing order
    
    // copy one vector to another vector
        vector<int>a;
        a=b;

    // search
       cout<< binary_search(V.begin(), V.end(), X ) ; 
       // if X present its index otherwise it give -1
    
       



            


}





