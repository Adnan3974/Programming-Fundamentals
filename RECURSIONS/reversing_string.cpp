/*
TASK 4:
Ask user to enter a word/sentence and then print it in reverse using recursive function. You aren’t allowed to use any other character array/string other than the input’s array/string.
Sample Input:
Enter a sentence/word: Hello World
Sample Output:
dlroW olleH
*/
#include<iostream>
using namespace std;
void reverse(string &array,int s,int n=0){
	if(n==s/2){
		return;
	}
	else{
		swap(array[n],array[s-n-1]);//not swap(array[n],array[s-1]) because size of string never changes and can cause harm
		reverse(array,s,n+1); // not reverse(array,s-1,n+1)
	}
}
int main(){
	cout<<"Enter word/sentence: "<<endl;
	string str;
	getline(cin,str);
	reverse(str,str.length());
	cout<<str;
	return 0;
}




