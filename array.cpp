#include<bits/stdc++.h>
using namespace std;
int main(){
    //array output
    int arr[5]={1,2,3,4,5};
    cout<<"elements of array are:--\n";
    for(int i=0;i<5;i++)
    {
        cout<<arr[i]<<" ";
    }
    //2d array
    int i,j;
    int arr3[2][3]={{1,2,3},{4,5,6,}};
    cout<<"elements off the 2d array are :-\n";
    for(i=0;i<2;i++)
    {
        for(j=0;j<3;j++)
        {
            cout<<arr3[i][j]<<" ,";
        }
    }    
}
int array()
{
    cout<<"\nenter the array elements rowwise:-\n";
    // Implementation for entering array elements
    int arr4[2][3];
    int i, j ;
    for(i=0;i<=2;i++){
        for(j=0;j<=3;j++){
            cin>>arr4[i][j];
            cout<<arr4[i][j]<<" ,";
        }
    }
}