// ATM Withdrawal Simulation
#include <stdio.h>

int main() {
   int bal=1000;
   int withdrawal;
   printf("Enter the withdrawal amount:\n");
   scanf("%d",&withdrawal);
   if(withdrawal>0){
       if(bal>=withdrawal){
           bal-=withdrawal;
           printf("Withdrawal Successful!\nUpdated Balance : %d\n",bal);
       }
       else printf("Insufficient Funds!\n");
   }
   else printf("Invalid amount.\n");

    return 0;
}
