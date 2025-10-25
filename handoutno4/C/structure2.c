#include <stdio.h>
struct date {
	int month, day, year;
};
struct account {
	int acct_no;
	char acc_type;
	char name[80];
	float balance;
	struct date lastPayment;
};
int main() {
   struct date today ={2,27,2019};
   struct account oldCustomer = {1234, 'C',"Sarun", 45678.50, today};
   //struct account oldCustomer = {1234, 'C',"Sarun", 45678.50, 2,27,2019};
   printf("%d %c %s %f %d %d %d\n",oldCustomer.acct_no, oldCustomer.acc_type, oldCustomer.name,oldCustomer.balance, 
   oldCustomer.lastPayment.month, oldCustomer.lastPayment.day, oldCustomer.lastPayment.year);
}