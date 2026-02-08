//matrix
#include<stdio.h>
void read_matrix(int r,int c,int a[r][c]);
void print_matrix(int r,int c,int a[r][c]);
void add_matrix(int r,int c,int a[r][c],int b[r][c],int add[r][c]);
void mul_matrix(int r1,int c1,int r2, int c2, int a[r1][c1],int b[r2][c2],int mul[r1][c2]);
void tr_matrix(int r,int c,int a[r][c],int m[c][r]);
int main()
{
	int r1,c1,r2,c2;
	printf("Enter first matrix rows & columns\n");
	scanf("%d%d",&r1,&c1);
	printf("Enter second matrix rows & columns\n");
	scanf("%d%d",&r2,&c2);
	if(r1<=0 ||r2<=0||c1<=0||c2<=0)
	{
		printf("Invalid matrix\n");
		return 0;
	}
	int a[r1][c1],b[r2][c2],t1[c1][r1],t2[c2][r2];
	int add[r1][c1],mul[r1][c2];
	printf("Enter first matrix elements\n");
	read_matrix(r1,c1,a);
	printf("Enter second matrix elements\n");
	read_matrix(r2,c2,b);

	printf("First matrix\n");
	print_matrix(r1,c1,a);
	printf("Second matrix\n");
	print_matrix(r2,c2,b);

	if(r1==r2 && c1==c2)
	{
		printf("Addition of Matrix\n");
		add_matrix(r1,c1,a,b,add);
		print_matrix(r1,c1,add);
	}
	else
	{
	printf("Matrix addition not possible\n");
	}	
	if(c1==r2)
	{
		printf("Multiplication\n");
		mul_matrix(r1,c1,r2,c2,a,b,mul);
		print_matrix(r1,c2,mul);
	}
	else
	{
		printf("Matrix multiplication not possible\n");
	}
	printf("Transpose of first matrix\n");
	tr_matrix(r1,c1,a,t1);
	print_matrix(c1,r1,t1);
	printf("Transpose of Second matrix\n");
	tr_matrix(r2,c2,b,t2);
	print_matrix(c2,r2,t2);
	printf("\033[33m................All Done................\033[0m\n");
	return 0;
}
void read_matrix(int r,int c,int a[r][c])
{
	int i,j;
	for(i=0;i<r;i++)
		for(j=0;j<c;j++)
			scanf("%d",&a[i][j]);
}
void print_matrix(int r,int c,int a[r][c])
{
	int i,j;
	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
			printf("%4d",a[i][j]);
		printf("\n");
	}
}
void add_matrix(int r,int c,int a[r][c],int b[r][c],int add[r][c])
{
	int i,j;
	for(i=0;i<r;i++)
		for(j=0;j<c;j++)
			add[i][j]=a[i][j]+b[i][j];
}
void mul_matrix(int r1,int c1,int r2,int c2,int a[r1][c1],int b[r2][c2],int mul[r1][c2])
{
	int i,j,k;
	for(i=0;i<r1;i++)
	{
		for(j=0;j<c2;j++)
		{
			mul[i][j]=0;
			for(k=0;k<c1;k++)
			{
				mul[i][j]=mul[i][j]+(a[i][k]*b[k][j]);
			}
		}
	}
}
void tr_matrix(int r,int c,int a[r][c],int m[c][r])
{
	int i,j;
	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
			m[j][i]=a[i][j];
	}
}



