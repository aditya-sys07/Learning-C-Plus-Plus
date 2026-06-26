#include<iostream>
#include<string>
using namespace std;
int main()
{
	int i;
	string b;
	string blacklist[]={"toxic-player","bad-guy","cheater123","scammer","troll"};
	bool Isblacklisted=false;
	cout<<"Enter your username:";
	cin>>b;
	for(i=0;i<5;i++)
		{
			if(blacklist[i]==b)
			{
			Isblacklisted=true;
			break;
		          }
		}
		if(Isblacklisted)
		{
			cout<<"Access Denied! Your usrername is banned";
		}
		else
		{
			cout<<"Welcome to the server!";
		}
		return 0;
}
