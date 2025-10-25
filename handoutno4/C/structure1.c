#include <stdio.h>
#include <string.h>
struct account {
	int acct_no;
	char acc_type;
	char name[80];
	float balance;
};
int main()
{
	struct account oldCustomer;
   oldCustomer.acct_no = 1234;
   oldCustomer.acc_type = 'C';
   strcpy(oldCustomer.name,"John");
   oldCustomer.balance = 12345.67;
   printf("%d %c %s %f\n",oldCustomer.acct_no, oldCustomer.acc_type, oldCustomer.name,oldCustomer.balance);
     
}