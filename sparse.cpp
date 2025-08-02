#include<stdio.h>
int main()
{
	int n;
	printf("enter the size of a square matrix: ");
	scanf("%d",&n);
	int mat[n][n],i,j,c=0;
	printf("enter matrix elements:\n");
	for(i=0;i<n;i++)
	{
		for(j=0;j<n;j++)
		{
			scanf("%d",&mat[i][j]);
		}
	}
	for(i=0;i<n;i++)
	{
		for(j=0;j<n;j++)
		{
			if(mat[i][j]==0)
			{
				c+=1;
			}
		}
	}
	if(c>(n*n)/2)
	{
		printf("the matrix is sparse matrix");
	}
	else
	{
			printf("the matrix is not a sparse matrix");}
	return 0;
	
}
