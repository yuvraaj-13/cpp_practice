#include<bits/stdc++.h>
using namespace std;
 //pass by value
 void passbyvalue(int x)
 {
    cout<<x<<endl;
    x+=5;
    cout<<x<<endl;
     x=x+5;
     cout<<x<<"\n";
 }

 void passbyreference(int &x) 
 //here "&" is used to pass the value x, so the value of x in main function will also be changed directly from function

 {
    cout<<x<<endl;
    x+=5;
    cout<<x<<endl;
     x=x+5;
     cout<<x<<"\n";
 }
  
int main()
{
    int a=10;
    passbyvalue(a);//a copy of a is passed to the function , the value of a in main function is not changed
    cout<<a<<"\n"; // since value is not changed so it gives function output then value of a in main function output

    passbyreference(a);//a reference of a is passed to the function , the value of a in main function is changed
    cout<<a<<"\n"; // since value is changed so it gives function output then value of a in main function output
}