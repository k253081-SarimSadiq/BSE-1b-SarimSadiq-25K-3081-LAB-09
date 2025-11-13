#include <stdio.h>

int processtransaction(int limitremaining, int amount) {

    if (amount <= limitremaining) {
        printf("Transaction: APPROVED\n");
        return limitremaining - amount;
    } else {
        printf("Transaction: DECLINED\n");
        return limitremaining;
    }
}

int main() {
    int limitcurrent=100000,amount,limitnew;

    printf("Enter transaction amount: $");
    scanf("%d", &amount);

    limitnew = processtransaction(limitcurrent, amount);
    printf("Your new remaining limit is: $%d\n", limitnew);

    return 0; 
}
