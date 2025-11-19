#include<stdio.h>
void  average(int *a, int n, float *result){
	int sum =0 ;
	for (int i=0;i<n;i++){
		sum+=a[i]; 
	}
	*result= (float)sum / n;
    printf ("Gia tri trung binh la : %2.f",*result);	
}
int main (){
	int n;
	float result;
	printf ("Nhap vao so phan tu ");
	scanf ("%d",&n);
	int a[n];
	for (int i=0;i<n;i++){
		printf ("a[%d]= ",i);
		scanf ("%d",&a[i]);
	}
	 average(a,n,&result);

	return 0;
}
