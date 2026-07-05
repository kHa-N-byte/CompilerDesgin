#include <iostream>
using namespace std;

int main()
{
char first[50],last[50],full[100];
cout<<"Enter first name: "<<endl;
cin>>first;

cout<<"Enter last name: "<<endl;
cin>>last;

int i=0,j=0;

while(first[i]!='\0'){
 full[i]=first[i];
 i++;
}

full[i]='  ';
i++;

while(last[j]!='\0'){
 full[i]=last[j];
 i++;
 j++;
}

full[i]='\0';
cout << "Full Name = "<<full<<endl;
return 0;
}
