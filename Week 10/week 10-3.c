#include<stdio.h>
int main()
{
    
    int i,j,row,col,m1[10][10];
    
    printf("Enter number of rows and columns of matrix:");
    scanf("%d%d",&row,&col);
    
    printf("\nMatrix  elements");
    for(i=0;i<row;i++)
     { for(j=0;j<col;j++)
       scanf("%d",&m1[i][j]);
       }
       printf("Transpose of a matrix:\n");
    
     for(i=0;i<col;i++)
     { for(j=0;j<row;j++)
     {printf("%d\t",m1[j][i]);
       
       }
       
       printf("\n");
     
     }
    
        return 0;
    }
    