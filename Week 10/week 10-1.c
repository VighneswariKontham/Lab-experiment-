#include<stdio.h>
int main()
{
    
    int i,j,row,col,m1[10][10],m2[10][10];
    
    printf("Enter number of rows and columns of matrix:");
    scanf("%d%d",&row,&col);
    
    printf("\nMatrix 1 elements");
    for(i=0;i<row;i++)
     { for(j=0;j<col;j++)
       scanf("%d",&m1[i][j]);
       }
       printf("\nMatrix 2 elements");
     for(i=0;i<row;i++)
     { for(j=0;j<col;j++)
       scanf("%d",&m2[i][j]);
       }
    
 {  for(i=0;i<row;i++)
     { for(j=0;j<col;j++)
       m1[i][j]+=m2[i][j];
       }
     printf("\nMatrix sum:");
    for(i=0;i<row;i++)
     { for(j=0;j<col;j++)
    {   printf("%d\t",m1[i][j]);
       
       }
       
       printf("\n");
     }
     }
    
        return 0;
    }
    