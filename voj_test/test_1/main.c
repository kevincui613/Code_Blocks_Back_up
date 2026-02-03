#include "stdio.h"


int func1(int m){
static int var1 = 1;
var1 += m;
return var1;
}


int main()
{
    int n,m;
    int res;
    scanf("%d %d",&n,&m);
    while(n)
    {
        res = func1(m);
        n--;
    }
    printf("%d",res);
    return 0;
}






/*#include <stdio.h>

int main()
{
    int n;
    scanf("%d",&n);
    for(i = 0;i<n;i++)
    {
        printf("*");
    }
    printf("\n");
    for(int i = 1;i<n-1;i++)
    {
        for(int j = 0;j<n-i;j++)
        {
            printf(" ");
        }
    printf("\n");
    }
    for(int i = 0;i<n;i++)
    {
        printf("*");
    }
    return 0;
}
*/



/*#include <stdio.h>

int main() {
    int a, b;
    long long result_mod = 1;
    int mod_base = 7;
    int a_mod = a % mod_base;

    // 方案1：提前在for循环外声明变量i（兼容C89/C99等所有标准）
    int i; // 把循环变量i提前声明，放在代码块开头
    for (i = 0; i < b; i++) { // 此处仅使用已声明的i，不再重新声明
        result_mod = (result_mod * a_mod) % mod_base;
    }

    // 星期映射
    switch ((int)result_mod) {
        case 0: printf("Sunday\n"); break;
        case 1: printf("Monday\n"); break;
        case 2: printf("Tuesday\n"); break;
        case 3: printf("Wednesday\n"); break;
        case 4: printf("Thursday\n"); break;
        case 5: printf("Friday\n"); break;
        case 6: printf("Saturday\n"); break;
    }

    return 0;
}*/





/*#include <stdio.h>

int main() {
    int n;
    scanf("%d",&n);
    int result = 1 << n;
    printf("%d\n", result);
    return 0;
}*/
//将x的二进制左移n位***



/*#include <stdio.h>

int main()
{
    int num = 0;
    scanf("%d",&num);
    int div3 = (num%3 == 0)? 1 : 0;
    int div5 = (num%5 == 0)? 1 : 0;
    int div7 = (num%7 == 0)? 1 : 0;
    int count = div7 + div5 + div3;
    if(count == 3)
    {
        printf("%d %d %d\n",3,5,7);
    }
    else if(count == 2)
    {
        if(div3 && div5)
        {
            printf("%d %d\n",3 ,5);
        }
        else if(div3 && div7)
        {
            printf("%d %d\n",3 ,7);
        }
        else if(div5 && div7)
        {
            printf("%d %d\n",5 ,7);
        }
    }
    else if(count == 1)
    {
        if(div3)
        {
            printf("%d",3);
        }
        else if(div5)
        {
            printf("%d",5);
        }
        else if(div7)
        {
            printf("%d",7);
        }
    }
    else
    {
        printf("n\n");
    }
    return 0;
}
*/






/*#include <stdio.h>
#define PI 3.1415926

int main()
{
    const double RADIUS = 2.0;
    double S = PI * RADIUS * RADIUS;
    printf("%f",S);

    return 0;
}*/


/*#include <stdio.h>

int main()
{
    int num;
    scanf("%d",&num);
    if(num%2 == 0)
        printf("even");
    else
        printf("odd");
    return 0;
}*/
