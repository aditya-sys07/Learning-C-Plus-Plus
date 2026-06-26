#include<iostream>
using namespace std;
int main()
{
	int num,sum=0,originalNum,remainder,i;
	int digits=0;
	cout<<"Enter an integer:";
	cin>>num;
	originalNum=num;
	int temp=num;
	while(temp!=0)
	{
		temp/=10;
		digits++;
	}
	temp=num;
	while(temp!=0)
	{
		remainder=temp%10;
		int digitPower=1;
		for(int i=0;i<digits;i++)
		{
			digitPower*=remainder;
		}
		sum+=digitPower;
		temp/=10;
	}
	if(sum==originalNum)
	{
		cout<<originalNum<<" is an Armstrong number.";
	}
	else
	{
		cout<<originalNum<<" is NOT an Armstrong number.";
	}
	return 0;
}

