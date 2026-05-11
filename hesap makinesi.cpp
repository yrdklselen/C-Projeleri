#include<iostream>
using namespace std;

    int main(){
    	int a,b;
        string process;
        cout<<"welcome to the calculator program"<<endl;
        
        cout<<"1.process:addition process"<<endl;
        cout<<"2.process:substraction process"<<endl;
        cout<<"3.process:multiplication process"<<endl;
        cout<<"4.process:division process"<<endl; 
        
        cout<<"enter the process";
        cin>>process;
    if(process=="1"){
	   cout<<"a:";
	   cin>>a;
	   cout<<"b:";
	   cin>>b;
	   cout<<"addition process:"<<a+b<<endl;
	}
	else if(process=="2"){
		cout<<"a:";
	   cin>>a;
	   cout<<"b:";
	   cin>>b;
	   cout<<"substraction process:"<<a-b<<endl;
	}
	else if(process=="3"){
		cout<<"a:";
		cin>>a;
		cout<<"b:";
		cin>>b;
		cout<<"multiplication process:"<<a*b<<endl;	
	}	
	else if(process=="4"){
		cout<<"a:";
		cin>>a;
		cout<<"b:";
		cin>>b;
		cout<<"division process"<<a/b<<endl;
	}
	else{
		cout<<"process is invalid"<<endl;
	}
	return 0;
	}
	
