/****************************************************************************
 * Semester:    Fall 2021
 * Date:        October 1, 2021
 * Lab:         Lab 5
 * Author:      Madison Hassler
 * Pawprint:    mehfmd
 ****************************************************************************/


#include <stdio.h>
#include<math.h>

long factorial(int n) /*factorial funtion from lab specifications*/
{
    long result = 1;

    for(int i = n; i > 1; i--)
    {
        result *= i;
    }
    return result;
}


int main(void)/*start main funtion*/
{
        double power = 1;

        for(int i = 1; i <= 5; i++) { /*start loop from 1 to 6 for i*/
                for(int j = 1; j < 20; j++) { /*start loop 0 to 5 for j*/

        power += pow(i, j)/factorial(j);/*e=1+1/1! + 1/2! + 1/3!... */
}

        printf("e to the %d power = %.3lf\n", i, power);/*printing desired output*/

power=1;

}

return 0;

}
