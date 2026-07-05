#include <iostream>
#include <string>
using namespace std;

int main(){
string s;

cout<<"Enter input: ";
cin >> s;

if(s.size() >= 2&&s[0]=='/'&&s[1]=='/'){ //single line
cout << "This is a single line comment"<<endl;
}

else if(s.size() >= 4&&          //multi line
            s[0]=='/'&&
            s[1]=='*'&&
            s[s.size()-2]=='*'&&
            s[s.size()-1]=='/'){
cout<<"This is a multi line comment"<<endl;
}
else{
cout << "This is not a comment"<<endl;
}
return 0;
}
