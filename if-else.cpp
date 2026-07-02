#include<bits/stdc++.h>
using namespace std;
int main(){
    int age;
    cout<<"enter age:--";
    cin>>age;
    if(age==18){
        cout<<"eligible)";
    }
    else{
        cout<<"not eligible";
    }
    return 0;
}
int marks(){
    int marks;
    cout<<"enter marks:--";
    cin>>marks;
    if(marks>=90){
        cout<<"grade A";
    }
    else if(marks>=80){
        cout<<"grade B";
    }
    else if(marks>=70){
        cout<<"grade C";
    }
    else if(marks>=60){
        cout<<"grade D";
    }
    else{
        cout<<"grade F";
    }
    return 0;
}
int job(){
    int a;
    cout<<"enter a age:--";
    cin>>a;
    if(a <18){
        cout<<"not eligible";}
    else if(a>=18)
    {
            cout<<"eligible";
    }
    else if(a>=60)
    {
            cout<<"senior citizen";    
    }
    }
