#include <stdio.h>

main()
{
    int num=0, divisor=2, p=0, rep=0;
    printf("Digite um numero: ");
    scanf("%d", &num);
    while(divisor <= num/2+1 && rep < 2)
    {
        if(num % divisor == 0)
        {
            p=1;
            if(rep == 1)
                p=2;
            break;
        }
        if(divisor == num/2)
        {
            divisor = 2;
            num = num + 2;
            rep++;
        }
        divisor++;
    }
    if(p == 0 || num == 2 || num+2 % 2 == 0)
    {
        printf("%d é um primo de chen", num);
    }
    if(p == 2)
    {
        printf("é primo");
    }
}