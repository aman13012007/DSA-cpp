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
    int max = INT_MIN;
    int smax = INT_MIN;
    for(int i=0;i<n;i++){
        if(a[i]>max){
            max=a[i];
        }
    }
    for(int i=0;i<n;i++){
        if(a[i]>smax && a[i]!=max){
            smax = a[i];
        }
    }
    cout<<"Second largest elements in the given array ->"<<smax<<endl;
    
}