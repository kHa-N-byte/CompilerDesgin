#include <iostream>
#include <fstream>
using namespace std;

int main()
{
ifstream file("example.cpp");
if(!file){
cout<<"File could not be opened!"<<endl;
return 0;
}

char ch;

int totalOperators = 0;

char operators[10];
int opCount = 0;

int round=0;
int curly=0;
int square=0;

while(file.get(ch)){

if (ch=='+'||ch=='-'||ch =='*'||
ch=='/'||ch=='%'||ch=='='){
totalOperators++;
bool found=false;

for(int i=0;i<opCount;i++){
if(operators[i]==ch){
found=true;
break;
 }
}

if(!found){
    operators[opCount]=ch;
    opCount++;
    }
}

if (ch=='(')
round++;
else if (ch==')')
round--;

if (ch=='{')
curly++;
else if (ch=='}')
curly--;

if (ch=='[')
square++;
else if (ch==']')
square--;
}

cout<<"Number of operators = "<<totalOperators<<endl;

for (int i=0;i<opCount;i++){
cout<<"operator"<<i + 1<<" : "<<operators[i]<<endl;
}
cout<<endl;

if(round==0&&curly==0&&square==0){
cout<<"No parenthesis is missing."<<endl;
}
else if (round>0||curly>0||square>0){
cout<<"Parenthesis missing."<<endl;
}
else{
cout<<"Extra parenthesis."<<endl;
}
file.close();
return 0;
}
