#include<iostream>
using namespace std;

int main()
{  
   int arr[5]={44,44,55,66,77};
   int n;
   cout<<"given no. is";
   cin>>n;
   cout<<endl;
    for(int i=0; i<5; i++)
    {
       if(n=arr[i])
       {
           cout<<n<< " are found in array"<<endl;
           
          break;
       }
      
       else
       {
         cout<<"given no. is not found";
          break;
       }
       
       
       }
       
       return 0;
       
   }
