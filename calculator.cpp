#include <iostream>
using namespace std;
int main(){
    int a, b ;
    cout<<"Enter a = ";
    cin>>a;
    cout<<"Enter b = ";
    cin>>b;

    int sum = a+b; 
    int difference = a-b;
    int divisible = a/b;
    int product = a*b;
    int avg = a%b;
    cout<<"Your  first answer is = "<< sum <<endl;
    cout<<"Your second answer is = "<<difference <<endl;
    cout<<"Your third answer is = "<<product<<endl;
    cout<<"Your fourth answer is = "<<avg<<endl;
    cout<<"Your fifth answer is = "<<divisible<<endl;
    return 0;
} 