#include<iostream>
using namespace std;
int main(){
    int a;
    int b;
    int num;
    int result;    int result1;
    int result2;    int result3;
   
    cout<<"Enter the 1st number :";
    cin>>a;
    cout<<endl;
    cout<<"Enter the 2nd number :";
    cin>>b;
    cout<<endl;
    cout<<"1.addition"<<endl;
    cout<<"2.subtraction"<<endl;        
    cout<<"3.multiplication"<<endl;
    cout<<"4.division"<<endl; 
    cout<<"enter the number that operation to be perform :";
    cin>>num;
    cout<<endl;
    switch(num){
        case 1:
            result= a+b;
            cout<<result;
            break;
        case 2:
            result1= a-b;
            cout<<result1;
            break;  
        case 3:
            result2= a*b;  
            cout<<result2;
            break;
        case 4:
             result3= a/b;  
            cout<<result3;
            break;
        default:
            cout<<"invalid input";
            break;

    }
}
