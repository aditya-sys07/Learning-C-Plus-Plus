#include<iostream>
using namespace std;
int main()
{
	int i,b;
	int a[]={101,202,303,404,505};
	bool found=false;
	cout<<"Enter your number:";
	cin>>b;
	for(i=0;i<5;i++)
	{
		if(a[i]==b)
		{
			found=true;
			break;
		}
	}
		if(found)
		{
			cout<<"TRANSACTION BLOCKED! Stolen card detected.";
		}
		else
		{
			cout<<"TREANSACTION APPROVED.";
		}
		return 0;
}
