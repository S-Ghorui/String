#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main(){
string str;
cout<<"Enter the String Element : ";
getline(cin,str);
int st = 0;
int end = str.size() - 1;
bool ispalindrome = true;
while(st<end){
    if(str[st]!=str[end]){
    ispalindrome = false;
    break;
}
    st++;
    end--;
}
if(ispalindrome){
cout<<"Palindrome"<<endl;
}
else
    cout << "Not Palindrome";
return 0;
}
