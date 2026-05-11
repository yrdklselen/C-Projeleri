#include<iostream>
using namespace std;

   int main(){
   	string sys_username="selen";
   	string sys_password="123456";
   	
   	string username;
   	string password;
   	cout<<"enter the username:";
   	cin>>username;
   	cout<<"enter the password:";
   	cin>>password;
   	if(username==sys_username&&password==sys_password){
   		cout<<"welcome..."<<endl;
	   }
	else if(username!=sys_username&&password==sys_password){
		cout<<"username is incorrect"<<endl;
	}
	else if(username==sys_username&&password!=sys_password){
		cout<<"password is incorrect"<<endl;
	}
	else{
		cout<<"username and password are incorrect"<<endl;
	}
	return 0;
	   
 }
