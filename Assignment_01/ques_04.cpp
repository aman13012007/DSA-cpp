#include<iostream>
#include<climits>
using namespace std;
int main(){
    int n;
    cout<<"Enter size of array ";
    cin>>n;
    int a[n];
    cout<<"Enter Ements in array"<<endl;
    for(int i = 0;i<=n;i++){
        cin>>a[i];
    }
    int flag = true;
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(a[i]==a[j]){
                true;
            }
        }
    }
    if(flag=true){
        cout<<"Duplicate are present in given array"<<endl;
    }else{
        cout<<"Duplicate are not present in given array"<<endl;
    }
    
}