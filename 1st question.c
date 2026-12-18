#include <stdio.h>

int main()
{
    int days, years, remainingDays;
    printf("enter the no.of lived");
    scanf("%d", &days);

    years = days / 365;
    remainingDays = days % 365;

    printf("%d years\n", years);
    printf("%d remaining days",remainingDays);

    return 0;
}