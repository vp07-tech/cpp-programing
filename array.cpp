#include<iostream>
using namespace std;

int main()
{
   string name;
   int roll_no;
   int marks[5];
    cout<< "enter your name :" ;
    cin>>name;
    cout<< "enter your roll no.: " ;
    cin>>roll_no;
    cout<<"enter marks:"<<endl;
    for(int i=0; i<5; i++)
    {
        cout<<"subject "<<i+1<<"mark= "; 
        cin>>marks[i];
    }
   
   cout<<endl;
   
   cout<<"   student details   "<<endl;
   cout<<"student name:"<<name<<endl;
   cout<<"student roll no.:"<<roll_no<<endl;

for(int i=0; i<5; i++)
    {
        cout<<"subject "<<i+1<<" mark="<< marks[i];
         cout<<endl;
    }
    cout<<endl;
    return 0;

}
