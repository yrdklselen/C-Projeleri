#include<iostream>
using namespace std;

int main(){
	int secretNumber=8;
	int guess;
	int guessCount=0;
	int guessLimit=3;
	bool outOfGuess=false;
	while(guess!=secretNumber&&!outOfGuess){
		if(guessCount<guessLimit){
			cout<<"enter a number:";
			cin>>guess;
			guessCount++;
		}
		else{
			outOfGuess=true;
		}	
	}
	if(outOfGuess){
		cout<<"You lose";
	}
	else{
		cout<<"You win";
	}
	return 0;
}
