#include<iostream>
using namespace std;

int main()
{
    int arr[5]={44,44,55,66,77};
    int addition;
    addition=arr[0];
     for(int i=0; i<5; i++)
    {
           
     addition=addition+arr[i+1];
     }
     
    cout<<"addition of all elements :"<< addition<<endl;
    cout<<"avg :"<<addition/5;
    return 0;
    }
