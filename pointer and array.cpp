#include <iostream>
using namespace std;

int main()
{
     int marks[] = {455,22,45,54};
	cout<<"These are marks"<<endl;
	for(int i=0;i<4;i++)
	{
		cout<<"The value of marks"<<i<<"is"<<marks[i]<<endl;
	}
	int* p = marks;
	cout<<"The value of marks[0] is"<<*p<<endl;
	cout<<"The value of marks[1] is"<<*(p+1)<<endl;
	cout<<"The value if marks[2] is"<<*(p+2)<<endl;
	cout<<"The value of marks[3] is"<<*(p+3)<<endl;
	return 0;
}
