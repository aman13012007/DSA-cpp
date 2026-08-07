#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter size of array ";
    cin>>n;
    int a[n];
    cout<<"Enter Ements in array"<<endl;
    for(int i = 0;i<n;i++){
        cin>>a[i];
    }
    int prod = 1;
    for(int i=0;i<n;i++){
        prod*=a[i];
    }
    cout<<"Product of all elements in the given array is ->"<<prod<<endl;
}