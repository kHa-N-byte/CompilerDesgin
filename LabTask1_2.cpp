#include<iostream>
using namespace std;

int main(){

int num;
cout<<"Enter size of array: ";
cin>>num;

int arr[num];

cout<<"Enter "<<num<<" numbers:\n";

for(int i=0;i<num;i++){
cin>>arr[i];
}

int min=arr[0];
int max=arr[0];
int sum=0;

for(int i=0; i<num;i++){
if(arr[i] < min)
min = arr[i];

if(arr[i]>max)
max=arr[i];

sum=sum+arr[i];
}

float avg=(float)sum/num;
cout<<"Minimum = "<<min<<endl;
cout<<"Maximum = "<<max<<endl;
cout<<"Average = "<<avg<<endl;

return 0;
}
