#include<iostream>
#include<climits>
using namespace std;
int main(){
    int n;
    cout<<"Enter size of array ";
    cin>>n;
    int a[n];
    cout<<"Enter Ements in array"<<endl;
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    int min = INT_MAX;
    int smin = INT_MAX;
    for(int i=0;i<n;i++){
        if(a[i]<min){
            min=a[i];
        }
    }
    for(int i=0;i<n;i++){
        if(a[i]<smin && a[i]!=min){
            smin = a[i];
        }
    }
    cout<<"Minimum elements in the given array ->"<<min<<endl;
    
}