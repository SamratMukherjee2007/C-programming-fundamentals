#include <stdio.h>
void rev_arr(int arr[], int sz) {
	int first,last,i;
	for(i=0;i<sz/2;i++) {
		first = arr[i];
		last = arr[sz-i-1];
		arr[i] = last;
		arr[sz-i-1] = first;
	}
}
int main() {
	int sz,i;
	printf("enter size of the array : ");
	scanf("%d",&sz);
	int arr[sz];
	printf("enter the elements of the array : ");
	for(i=0;i<sz;i++) {
		scanf("%d",&arr[i]);
	}
	rev_arr(arr,sz);
	printf("the reversed array is : ");
	for(i=0;i<sz;i++) {
		printf("%d\t",arr[i]);
	}
	return 0;
}
