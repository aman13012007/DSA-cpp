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
    for(int i=0;i<n-1;i++){
        for(int j=i+1;j<n;j++){
            if(a[i]>a[j]){
                int temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }
    for(int i=0;i<n;i++){
        cout<<a[i]<<" ";
    }
    cout<<endl;
    int expected = 1;

    for(int i = 0; i < n; i++) {
        if(a[i] == expected)
            expected++;
        else if(a[i] > expected)
            break;
    }

    cout << "Smallest missing positive element is: " << expected;

    
}