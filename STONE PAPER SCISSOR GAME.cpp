#include<iostream>
#include<cstdlib>
#include<ctime> 
using namespace std;
	int computerturn;
	int userturn;
void display()
{
	cout<<endl<<"S T O N E  P A P E R  S C I S S O R  G A M E        "<<endl;
	cout<<"Enter choice 0 = stone"<<endl;
	cout<<"Enter choice 1 = paper"<<endl;
	cout<<"Enter choice 2 = scissor"<<endl;
}
void turn()
{
	srand(time(0));
	int i=0;
	while(i<1)
	{
	computerturn=(rand()%3);
	cout<<"Enter number (0-2)";
	cin>>userturn;
	if(userturn<0||userturn>2)
	{
		cout<<"Invalid choice pleaae enter number between 1 and 3"<<endl;
	    continue;
	}
	else{
		i++;
	}
	switch(userturn)
	{
		case 0:
			cout<<"You choose stone"<<endl;
			break;
		case 1:
		    cout<<"You choose paper"<<endl;
			break;
		case 2:
			cout<<"You choose scissor"<<endl;
			break;	
	}
	cout<<"computer Choose ";	
    switch(computerturn)
    {
    	case 0:
			cout<<"stone"<<endl;
			break;
		case 1:
		    cout<<"paper"<<endl;
			break;
		case 3:
			cout<<"scissor"<<endl;
			break;	
	}
}
}
string result()
{
	string gameresult;
		if(userturn==computerturn)
		{
			gameresult="It is a draw";
		}
		else if((userturn==0&&computerturn==2)||(userturn==1&&computerturn==0)||(userturn==2&&computerturn==1))
		{
			gameresult="You Win!!";
		}
		else
		{
			gameresult="Computer Wins!!";
		}
		return gameresult;
}
int main()
{
	char playagain;
	do{
	display();
	turn();
	cout<<result()<<endl;
	cout<<"Do you want to play again (y/n)";
	cin>>playagain;              
}while(playagain=='y'||playagain=='Y');
} 
