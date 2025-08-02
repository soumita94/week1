#include<stdio.h>
int main()
{
	int mat[3][3]={{1,2,3},{4,5,6},{7,8,9}},i,j,s=0;
	for(i=0;i<3;i++)
	{
		for(j=0;j<3;j++)
		{
			if(i==j)
			{
				s+=mat[i][j];
			}
		}
	}
	printf("the sum of diagonal element is %d",s);
	return 0;
}
