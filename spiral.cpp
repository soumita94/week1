#include<stdio.h>
int main()
{
	int mat[3][3]={{1,2,3},{4,5,6},{7,8,9}},i,j;
	i=0;
	j=0;
	while(j<3)
	{
		printf("%d ",mat[i][j]);
		j+=1;
	}
	i=1;
	j=2;
	while(i<3)
	{
		printf("%d ",mat[i][j]);
		i+=1;
	}
	i=2;
	j=1;
	while(j>=0)
	{
		printf("%d ",mat[i][j]);
		j-=1;
	}
	i=1;
	j=0;
	while(j<2)
	{
		printf("%d ",mat[i][j]);
		j+=1;
	}
	
	return 0;
}
