#include<iostream>
using namespace std;

int max(int arr[], int size){
    int max=arr[0];
    for(int i=0;i<size;i++){
        if(arr[i]>max){
            max=arr[i];
        }

        
    }
    return max;
}
int min(int arr[], int size){
    int min=arr[0];
    for(int i=0;i<size;i++){
        if(arr[i]<min){
            min=arr[i];
        }

        
    }
    return min;
}
int main(){
    int size;
    cout<<"Enter the size of array: ";
    cin>>size;
    int arr[100];
    cout<<"Enter  numbers: ";
    for(int i=0;i<size;i++){
        cin>>arr[i];
    }
    int z=max(arr,size);
    int y=min(arr,size);
    cout<<"The maximum number is: "<<z<<endl;
    cout<<"The minimum number is: "<<y<<endl;
    
    
}