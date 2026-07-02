/*types of functions
void-- does not return any value
parametrized-- takes parameters 
non-parametrized-- does not take any parameters
*/
#include<bits/stdc++.h>
using namespace std;
//void function
void printname()
{
        cout<<"\nJohn Doe\n";
        //function does not give any value back on its own, only when called it perform its function and return what is told to return
}

void printno(int X) //function call, X is passed as parameter
{
    cout<<X<<"\n";
}   

void printname(string name) //function call, name is passed as parameter
{
   cout<<"Hello there , "<<name<<"\n";
}

int main()
{
    printname(); //function call
    int x;
    cout<<"enter no: ";
    cin>>x;
    printno(x); //function call
    string s;
    cout<<"enter your string:--";
    getline(cin,s);
    printname(s); //function call   
}