#include<iostream>
#include<fstream>
using namespace std;

int main(){
int n;
cout<<"Enter number of students: "<<endl;
cin>>n;
ofstream outFileStu("students.txt");

char name[50];
int marks;

for(int i=0;i<n;i++){
cout<<"\nStudent "<<i+1<<endl;
cout<< "Name: ";
cin>>name;

cout<<"Marks: ";
cin>>marks;

outFileStu<<name<<" "<<marks<<endl;
}

outFileStu.close();

ifstream inFileStu("students.txt");
cout << "\nData from file:\n";

while(inFileStu>>name>>marks){

cout <<"Name: "<<name<<"  Marks: "<<marks<<endl;
}
inFileStu.close();
return 0;
}
