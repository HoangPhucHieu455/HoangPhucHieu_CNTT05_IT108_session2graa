#include<stdio.h>
void countEvenOdd(int *arr, int n, int count_even, int count_odd){
int i;
for (i=0;i<n;i++){
	if (*(arr+i)%2!=0){
		count_odd++;
	}else {
		count_even ++;
	}
}
    printf ("Tong so le la %d",count_odd);
    printf ("Tong so chan la %d",count_even);
}
int main (){
	int count_even;
	int count_odd;
	int n;
	printf ("Nhap vao so phan tu ");
	scanf ("%d",&n);
	int arr[n];
	for(int i=0;i<n;i++){
		printf("Nhap gia tri a[%d]",i);
		scanf("%d",&arr[i]);
	}
	countEvenOdd(arr,n,count_even,count_odd);
	return 0;
}
