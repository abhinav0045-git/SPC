//Bank Transactions with Withdrawal Limits and Account Locking
#include <stdio.h>
int main() {
int balance,n,amount;
int total=0;
int successful=0,failed=0,ignored = 0;
int consecutive = 0;
 int locked = 0;
char type;
    scanf("%d",&balance);
    scanf("%d",&n);
    for(int i = 1; i <= n;i++) {
        scanf(" %c %d", &type, &amount);
if(locked == 1) {
 ignored++;
        }
        else if(type == 'D') {
            balance=balance + amount;
            successful++;
            consecutive = 0;
        }
        else if(type == 'W') {
            if(amount > balance) {
                failed++;
                consecutive++;
            }
            else if(amount > 5000) {
failed++;
 consecutive++;
            }
            else if(total + amount > 10000) {
 failed++;
consecutive++;
            }
            else{
balance = balance - amount;
   total = total + amount;
 successful++;
consecutive = 0;
            }
            if (consecutive == 3) {
                locked = 1;
            }
        }
    }
printf("Final Balance: %d\n", balance); 
 printf("Total Withdrawn: %d\n", total);
    printf("Successful: %d\n", successful);
printf("Failed: %d\n", failed);
printf("Ignored: %d\n", ignored);
    if (locked == 1) {
        printf("Account: LOCKED");
    }
    else {
        printf("Account: ACTIVE");
    }
    return 0;
}
