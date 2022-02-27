/****************************************************************************
 * Semester:    Fall 2021 
 * Date:        September 17, 2021
 * Lab:         Lab 4
 * Author:      Madison Hassler
 * Pawprint:    mehfmd
 ***************************************************************************/

#include<stdio.h>
int main ( void )
{
        int start,limit,increment;/*defining intergers*/
/*Start Section */
        printf("Enter Start: ");
        scanf("%d",&start);
        while(!(start>0 && start <=150)){ /*logical negation operator, are integers lest than 1 or greater than 150? */
        printf("Enter Start: ");/*prompt enter start again if condition not satisfied*/
        scanf("%d",&start);
}

/*Limit Section */
        printf("Enter Limit: ");
        scanf("%d",&limit);
        while(!(limit>0 && limit<= 150)){/*! operator, are intergers less than 1 or greater than 150? */
        printf("Enter Limit: ");/*prompt enter limit again if condition not satisfie
d*/

        scanf("%d",&limit);
}
/*Increment Section*/
        printf("Enter Increment: ");
        scanf("%d",&increment);
        while(!(increment !=0 && (start>limit)?increment<0:increment>0)){/*conditional operator */
        printf("Enter Increment: ");/*prompt enter increment again if condition not satisfied*/

        scanf("%d",&increment);
}
        while(start>=limit){
        printf("%d",start);
        start = start+increment;
}
while(start<=limit){
printf("%d",start);
start = start+increment;
}
}
