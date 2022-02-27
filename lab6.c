/*****************************************************************************
 * Course :     CS 1050
 * Semester:    Fall 2021
 * Date:        October 8, 2021
 * Lab:         Lab 6
 * Author:      Madison Hassler
 * Pawprint:    mehfmd
 ****************************************************************************/

#include <stdio.h>

void MultArrays(int array1[],int array2[],int arrayOut[],int size)
{
        int i;
        for( i=0;i<size;i++){
                arrayOut[i]=array1[i]*array2[i];
        }
}

void RevMultArrays(int array1[],int array2[],int arrayOut[],int size)
{
        int i,j;
        for(i=0,j=size-1;i<size;i++,j--){
                arrayOut[i]=array1[i]*array2[j];
        }
}

void printArrays(int array1[],int array2[],int arrayOut[],int size)
{
        int i;
        for( i=0;i<size;i++){
                printf("\tArray 1 Element %d = %d ",i,array1[i]);
                printf(" Array 2 Element %d = %d ",i,array2[i]);
                printf(" Array 3 Element %d = %d\n",i,arrayOut[i]);
        }
}

int main(void)
{
        int a[100],b[100],c[100];
        int d[100],e[100],f[100];

                a[0]=1;
                b[0]=2;

                d[0]=22;
                e[0]=84;
                /*starting elements */

        int i,size=11,size2=12;
        for( i=1;i<size;i++){
                a[i]=a[i-1]+3;
                b[i]=b[i-1]+5;
 /*increasing by 3 for first array, and by 5 for second array*/
        }

        for(i=1;i<size2;i++){
                d[i]=d[i-1]-2;
                e[i]=e[i-1]-7;
                /*decreasing by 2 for first array, and by 7 for second array*/
        }

        printf("First Arrays:\n");
        MultArrays(a,b,c,size);
        printArrays(a,b,c,size);
        /*first array, multiplied*/

        printf("First Arrays Reveresed Multiplied:\n");
        RevMultArrays(a,b,c,size);
        printArrays(a,b,c,size);
        /*first array, reverse multiplied*/


        printf("Second Arrays:\n");
        MultArrays(d,e,f,size2);
        printArrays(d,e,f,size2);
        /*second array, multiplied*/

        printf("Second Arrays Reveresed Multiplied:\n");
        RevMultArrays(d,e,f,size2);
        printArrays(d,e,f,size2);
        /*second array, reverse multiplied*/

return 0;
