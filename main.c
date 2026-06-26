#include <stdio.h>
#include "Ltable.h"

int main(void) {
    int val;
    printf("Enter an integer: ");
    scanf("%d", &val);
    
    printf("(%d)", sbc32(val));
}