#include<iostream>
using namespace std;

/*int main(){
	int secretNumber=8;
	int guess;
	while(guess!=secretNumber){
		printf("enter the number:");
		scanf("%d",&guess);
	}
	printf("You Win");
	return 0;
}*/
int main(){
	int secretNumber=8;
	int guess;
	int guessCount=0;
	int guessLimit=3;
	int outOfGuess=0;
	while(guess!=secretNumber && outOfGuess==0){
		if(guessCount<guessLimit){
			printf("enter the number:");
			scanf("%d",&guess);
			guessCount++;
        }
		else{
			outOfGuess=1;
		}
	}
	if(outOfGuess==1){
		printf("out of guess");
	}else{
		printf("You Win");
	}
	return 0;
}
	
	

