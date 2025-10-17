//#include<stdio.h>
//int main()
//{
//	int num;
//	float decimal;
//	char ch;
//	char str[10];
//	
//	scanf("%d",&num);
//	scanf("%f",&decimal);
//	scanf("%c",&ch);
//	scanf("%s",str);
//	
//	printf("%d\n",num);
//	printf("%f\n",decimal);
//	printf("%c\n",ch);
//	printf("%s\n",str);
//	return 0;
//}
//#include<stdio.h>
//int main()
//{
//	int n1,n2,sum=0,difference=0;
//	scanf("%d%d",&n1,&n2);
//	sum = n1 + n2;
//	difference = n1 - n2;
//     printf("%d",sum);
//     printf("%d",difference);
//     return 0;
//}

//#include <stdio.h>
//
//int main() {
//    float temperature, converted;
//    int choice;
//    printf("Temperature Conversion:\n");   
//    printf("1. Fahrenheit to Celsius\n");
//    printf("2. Celsius to Fahrenheit\n");
//    printf("Enter your choice (1 or 2): ");
//    scanf("%d", &choice);
//
//    if (choice == 1) {
//        scanf("%f", &temperature);
//        converted = (temperature - 32) * 5 / 9;
//        printf("%.2f Fahrenheit is %.2f Celsius.\n", temperature, converted);
//    } else if (choice == 2) {
//        scanf("%f", &temperature);
//        converted = (temperature * 9 / 5) + 32;  
//        printf("%.2f Celsius is %.2f Fahrenheit.\n", temperature, converted);
//    } else {
//        printf("Invalid choice! Please select 1 or 2.\n");
//    }
//
//    return 0;
//}

//#include<stdio.h>
//int main()
//{
//	int d,s,t;
//	scanf("%d%d",&s,&t);
//	d=s*t;
//	printf("%d",d);
//	return 0;
//}

//#include<stdio.h>
//int main()
//{
//	int p,r,t,si,ci,a;
//	scanf("%d%d%d",&p,&r,&t);
//	si = (p*t*r)/100;
//	a = p;
//	for(int i=0;i<t;i++){
//		a = a+(a*r)/100;
//	}
//	ci = a-p;
//	printf("%d\n",si);
//	printf("%d\n",ci);
//	return 0;
//	
//}

//#include<stdio.h>
//int main()
//{
//	int A[5],total=0;
//	float avg;
//	for(int i=0;i<5;i++){
//		scanf("%d",&A[i]);
//		total += A[i];
//	}
//	avg = total/5.0;
//	printf("%d\n",total);
//	printf("%.2f\n",avg);
//	return 0;
//}

//#include<stdio.h>
//int main()
//{
//	int n,m,z;
//	scanf("%d%d%d",&n,&m,&z);
//	int max = (n>m)?((n>z)?n:z):((m>z)?m:z);
//	printf("%d\n",max);
//	return 0;
//	
//}

//#include<stdio.h>
//int main()
//{
//	int y;
//	scanf("%d",&y);
//	if((y%400==0) || (y%4==0) && (y%100!=0)){
//		printf("LEAP YEAR\n");
//	}else{
//		printf("NOT A LEAP YEAR\n");
//	}
//	return 0;
//}

//#include<stdio.h>
//int main()
//{
//	int n,sum=0;
//	scanf("%d",&n);
//	if(n<100000||n>99999){
//	
//		return 0;
//	}
//	for(int i=0;i<5;i++){
//		sum += n%10;
//		n /= 10;
//	}
//	printf("%d\n",sum);
//}

//#include<stdio.h>
//#include<math.h>
//int main()
//{
//	int n,originalnumber,remainder,result=0,x=0;
//	scanf("%d",&n);
//	originalnumber=n;
//	while(originalnumber!=0){
//		originalnumber /= 10;
//		x++; 
//	}
//	originalnumber=n;
//	while(originalnumber!=0){
//		remainder= originalnumber%10;
//		result += pow(remainder,x);
//			originalnumber /= 10;
//	}
//	if(result==n){
//		printf("AMSTRONG\n");
//	}
//	else{
//		printf("NOT A AMSTRONG\n");
//	}return 0;
//	
//}

//#include<stdio.h>
//int main()
//{
//	int n,originalnumber,reversenumber=0,remainder;
//	scanf("%d",&n);
//	originalnumber = n;
//	while(originalnumber!=0){
//		remainder = originalnumber%10;
//		reversenumber = reversenumber*10+remainder;
//		originalnumber /= 10;
//		
//	}if(reversenumber == n){
//		printf("PALINDROME\n");
//	}else{
//		printf("NOT A PALINDROME\n");
//	}
//	return 0;
//}

//#include<stdio.h>
//int main()
//{
//	int n,trace=0;
//	scanf("%d",&n);
//	int A[n][n];
//	
//	for(int i=0;i<n;i++){
//		for(int j=0;j<n;j++){
//			scanf("%d",&A[i][j]);
//		}
//	}
//		for(int i=0;i<n;i++){
//			trace += A[i][i];
//	}
//		printf("%d\n",trace);
//        	return 0;	
//}

//#include<stdio.h>
//int main()
//{
//	int n,min,max;
//	scanf("%d",&n);
//	int A[n];
//	for(int i=0;i<n;i++){
//		scanf("%d",&A[i]);
//	}
//	min=max=A[0];
//	for(int i=1;i<n;i++){
//		if(A[i]<min){
//			min = A[i];
//		}
//		if(A[i]>max){
//			max = A[i];
//		}
//	}
//	printf("%d\n",min);
//	printf("%d\n",max);
//	return 0;
//}

//#include<stdio.h>
//int main()
//{
//	int n,m;
//	scanf("%d%d",&n,&m);
//	int A[n][m],B[n][m],sum[n][m];
//	for(int i=0;i<n;i++){
//		for(int j=0;j<m;j++){
//			scanf("%d",&A[i][j]);
//		}
//	}
//	for(int i=0;i<n;i++){
//		for(int j=0;j<m;j++){
//			scanf("%d",&B[i][j]);
//		}
//	}
//	for(int i=0;i<n;i++){
//		for(int j=0;j<m;j++){
//			sum[i][j]=A[i][j]+B[i][j];
//		}
//	}
//	for(int i=0;i<n;i++){
//		for(int j=0;j<m;j++){
//			printf("%d",sum[i][j]);
//		}
//		printf("\n");
//	}
//	return 0;
//}

//#include<stdio.h>
//int main()
//{
//	int units;
//	float billamount;
//	scanf("%d",&units);
//	if(units<100){
//		billamount = units*1.50;
//	}else if(units<300){
//		billamount = 100*1.50+(units-100)*2.00;	
//			}else{
//			billamount = 100*1.50+200*2.00+(units-300)*3.00;
//			}
//			billamount += 50;
//			printf("%.2f\n",billamount);
//			return 0;
//}

//#include<stdio.h>
//int main()
//{
//	int n,m;
//	scanf("%d",&n);
//	n=m;
//	int A[n][m];
//	for(int i=0;i<n;i++){
//		for(int j=0;j<m;j++){
//			scanf("%d",&A[i][j]);
//		}
//	}
//	for(int i=0;i<n;i++){
//		for(int j=0;j<m;j++){
//			if(i>=j){
//				printf("%d ",A[i][j]);
//			}else{
//				printf("0 ");
//			}
//		}
//		printf("\n");
//	}
//	return 0;
//}

//#include<stdio.h>
//int main()
//{
//	int n;
//	scanf("%d",&n);
//	int A[n];
//	for(int i=0;i<n;i++){
//		scanf("%d",&A[i]);
//	}
//	for(int i=n-1;i>=0;i--){
//		printf("%d ",A[i]);
//	}
//	printf("\n");
//	return 0;
//}

//#include<stdio.h>
//int main()
//{
//	int a[10],i,key,found=0;
//	printf("Enter 10 values to array aa:\n");
//	for(i=0;i<10;i++){
//	
//	 scanf("%d",&a[i]);}
//	printf("Enter element to be search:\n");
//	scanf("%d",&key);
//	for(i=0;i<10;i++)
//	{
//		if(a[i]==key)
//		{
//			found=1;
//			break;
//		}
//	}
//	if (found==0){
//	
//	printf("\t element not found");
//}
//	else{
//	
//	printf("\t element found");}
//	return 0;
//}

//#include<stdio.h>
//int main()
//{
//	int n,m;
//	scanf("%d%d",&n,&m);
//	int A[n][m],B[n][m],product[n][m];
//	for(int i=0;i<n;i++){
//		for(int j=0;j<m;j++){
//			scanf("%d",&A[i][j]);
//		}
//	}
//	for(int i=0;i<n;i++){
//		for(int j=0;j<m;j++){
//			scanf("%d",&B[i][j]);
//		}
//	}
//	for(int i=0;i<n;i++){
//		for(int j=0;j<m;j++){
//			product[i][j] += A[i][j]*B[i][j];
//		}
//	}
//	for(int i=0;i<n;i++){
//		for(int j=0;j<m;j++){
//			printf(" %d",product[i][j]);
//		}
//		printf(" \n");
//	}
//	return 0;
//}

//#include<stdio.h>
//int main()
//{
//	int a[10],i,x,found=0,l,h,mid,index=0;
//	printf("Enter 10 values to array in sort order");
//	for(i=0;i<10;i++)
//	scanf("%d",&x);
//	l=0;
//	h=10-1;
//	while(l<=h)
//	{
//		mid=(l+h)/2;
//		index=mid;
//		if(x<a[mid])
//		h=mid-1;
//		else if(x>a[mid])
//		l=mid=1;
//		else
//		if(x==a[mid])
//		{
//			found=1;
//			break;
//		}
//	}
//	if(found==1)
//	printf("%d element found at index %d",x,index);
//	else
//	printf("not found");
//	return 0;
//	}

//#include <stdio.h> 
//int main() 
//{ 
//  int a[10], n, i, j, t; 
//  printf("Enter number of elements\n"); 
//  scanf("%d", &n); 
//  printf("Enter %d integers\n", n); 
//  for (i = 0; i < n; i++)
//{
//   scanf("%d", &a[i]);
//} 
//    
//  for (i= 0 ; i < n; i++) 
//  { 
//    for (j = 0 ;j< n; j++) 
//    { 
//      if (a[j-1] > a[j]) 
//      { 
//        t=a[j-1];
//        a[j-1]=a[j];
//       a[j]=t;
//      } 
//    } 
//  } 
//  printf("Sorted list in ascending order:\n"); 
//  for (i= 0; i< n; i++) 
//{
//   printf("%d ", a[i]);
//}
//     
//  return 0; 
//} 

//#include<stdio.h>
//int factorial(int n)
//{
//	if(n==0 || n==1){
//		return 1;
//	}
//	else{
//		return n * factorial(n-1);
//	}
//}
//int main()
//{
//	int n;
//	scanf("%d",&n);
//	if(n<0){
//		printf("factorial not defined");
//	}else{
//		printf("factorial of %d\n",n,factorial);
//	}
//	return 0;
//}

//#include<stdio.h>
//#include<string.h>
//int main()
//{
//	char str[] = "Hello world";
//	int length = strlen(str);
//	printf("Length of string : %d\n",length);
//	return 0;
//

//#include<stdio.h>
//#include<string.h>
//int main()
//{
//	char src[]= "Hello world";
//	char dest[20];
//	strcpy(dest,src);
//	printf("Copied string : %s\n",dest);
//	return 0;
//}

//#include<stdio.h>
//void printArray(int A[],int size){
//	for(int i=0;i<size;i++){
//		printf("%d",A[i]);
//	}
//	printf("\n");
//}
//int main()
//{
//int A[] = {1,2,3,4,5};
//int size = sizeof(A)/sizeof(A[0]);
//printArray(A,size);
//return 0;
//}

//#include <stdio.h>
//
//// Function to calculate factorial using recursion
//int factorial(int n) {
//    // Base case
//    if (n == 0) {
//        return 1;
//    }
//    // Recursive case
//    else {
//        return n * factorial(n - 1);
//    }
//}
//
//int main() {
//    int number;
//    printf("Enter a positive integer: ");
//    scanf("%d", &number);
//
//        printf("Factorial of %d is %d\n", number, factorial(number));
//
//    return 0;
//}

//#include <stdio.h>
//#include <stdlib.h>
//
//int main() {
//    int *ptr;
//    int numElements = 5;
//
//    // Allocating memory using malloc
//    ptr = (int*) malloc(numElements * sizeof(int));
//
//    // Checking if the memory allocation was successful
//    if (ptr == NULL) {
//        printf("Memory allocation failed.\n");
//        return 1;
//    }
//
//    // Initializing and printing the allocated memory
//    for (int i = 0; i < numElements; i++) {
//        ptr[i] = i + 1;
//        printf("%d ", ptr[i]);
//    }
//
//    // Freeing the allocated memory
//    free(ptr);
//
//    return 0;
//}

//#include<stdio.h>
//int main()
//{
//	int n,m;
//	scanf("%d%d",&n,&m);
//	int A[n][m],B[n][m],sum[n][m];
//	for(int i=0;i<n;i++){
//		for(int j=0;j<m;j++){
//			scanf("%d",&A[i][j]);
//		}
//	}
//	for(int i=0;i<n;i++){
//		for(int j=0;j<m;j++){
//			scanf("%d",&B[i][j]);
//		}
//	}
//	for(int i=0;i<n;i++){
//		for(int j=0;j<m;j++){
//			sum[i][j] += A[i][j] + B[i][j];
//			
//		}
//	}
//	for(int i=0;i<n;i++){
//		for(int j=0;j<m;j++){
//			printf("%d ",sum[i][j]);
//		}
//		printf("\n");
//	}
//	return 0;
//	
//}

//#include <stdio.h>
//int main()
// {
//    int n, m, p;
//    scanf("%d%d%d", &n, &m, &p);
//
//    int A[n][m], B[m][p], product[n][p];
//
//    // Input elements of matrix A
//    for(int i = 0; i < n; i++) {
//        for(int j = 0; j < m; j++) {
//            scanf("%d", &A[i][j]);
//        }
//    }
//
//    // Input elements of matrix B
//    for(int i = 0; i < m; i++) {
//        for(int j = 0; j < p; j++) {
//            scanf("%d", &B[i][j]);
//        }
//    }
//
//    // Initialize product matrix to zero
//    for(int i = 0; i < n; i++) {
//        for(int j = 0; j < p; j++) {
//            product[i][j] = 0;
//        }
//    }
//
//    // Calculate the product of the matrices
//    for(int i = 0; i < n; i++) {
//        for(int j = 0; j < p; j++) {
//            for(int k = 0; k < m; k++) {
//                product[i][j] += A[i][k] * B[k][j];
//            }
//        }
//    }
//
//    // Output the product of the matrices
//    for(int i = 0; i < n; i++) {
//        for(int j = 0; j < p; j++) {
//            printf("%d ", product[i][j]);
//        }
//        printf("\n");
//    }
//
//    return 0;
//}

//#include<stdio.h>
//int main()
//{
//	int A[10],x,found=0,l,h,mid,index=0;
//	for(int i=0;i<=10;i++){
//		scanf("%d",&A[i]);
//	}
//	scanf("%d",&x);
//	l=0;
//	h=10-1;
//	while(l<=h){
//		mid = (l+h)/2;
//		index = mid;
//	if(x<A[mid]){
//		h = mid-1;
//	}
//	else if(x>A[mid]){
//		l = mid+1;
//	}else if(x==A[mid]){
//		found = 1;
//		break;
//	}
//	}
//	if(found==1){
//		printf("element found %d ",x,index);
//	}else{
//		printf("not found");
//	}return 0;
//	
//}


//#include<stdio.h>
//int main()
//{
//	int i,a[10],key,found=0;
//	printf("enter the the  10 of elemts");
//	for(i=0;i<10;i++)
//	scanf("%d",&a[i]);
//	printf("serch of the elements");
//	scanf("%d",&key);
//	for(i=0;i<10;i++)
//	{
//		if(a[i]==key)
//		{
//			found=1;
//			break;
//		}
//	}
//		if(found==0)
//		printf("elements not found");
//		else
//		printf("elements found");
//		return 0;
//	
//
//}

//#include<stdio.h>
//int main()
//{
//	int A[10],n,t,s;
//	printf("Enter no. of elements: ");
//	scanf("%d",&n);
//	printf("Enter array elements: ");
//	for(int i=0;i<n;i++){
//		scanf("%d",&A[i]);
//	}
//	printf("Before sorting: ");
//	for(int i=0;i<n;i++){
//		printf("%d",&A[i]);
//	}printf("\n");
//	for(int i=0;i<n;i++){
//		s = i;
//		for(int j=i+1;j<n;j++){
//			if(A[s]>A[j]){
//				s = j;
//			}
//		}
//		t = A[s];
//		A[s]=A[i];
//		A[i]=t;
//	}
//	printf("After sorting");
//	for(int i=0;i<n;i++){
//		printf("%d ",A[i]);
//	}
//	return 0;
//}

//#include<stdio.h>
//int main()
//{
//	int a[10],n,i,j,t,s;
//	printf("Enter no.of elements:");
//	scanf("%d",&n);
//	printf("Enter array elements:");
//	for(i=0;i<n;i++)
//	{
//		scanf("%d",&a[i]);
//	}
//	printf("Before sorting:\n");
//	for(i=0;i<n;i++)
//	{
//		printf("%d\t",a[i]);
//	}
//	printf("\n");
//	//Selection sort
//	for(i=0;i<n;i++)
//	{
//		s=i;
//		//find smallest element
//		for(j=i+1;j<n;j++)
//		{
//			if(a[s]>a[j])
//			{
//				s=j;
//			}
//		}
//		//swapping smallest and a[i]
//		t=a[s];
//		a[s]=a[i];
//		a[i]=t;
//		
//	}
//	
//	printf("After Sorting:\n");
//	for(i=0;i<n;i++)
//	{
//		printf("%d\t",a[i]);
//	}
//	return 0;
//		
//}


//#include<stdio.h>
//int main()
//{
//	int A[10],n,s,temp;
//	printf("Enter no. of elements: ");
//	scanf("%d",&n);
//	printf("Enter array elements: ");
//	for(int i=0;i<n;i++){
//		scanf("%d",&A[i]);
//	}
//	printf("Before sorting: ");
//	for(int i=0;i<n;i++){
//		printf("%d ",A[i]);
//	}
//	printf("\n");
//	for(int i=0;i<n;i++){
//		s=i;
//		for(int j=i+1;j<n;j++){
//			if(A[s]>A[j]){
//				s=j;	
//			}
//		}
//		temp = A[s];
//		A[s] = A[i];
//		A[i] = temp;
//		
//	}
//	printf("After sorting: ");
//	for(int i=0;i<n;i++){
//		printf("%d ",A[i]);
//	}
//	return 0;
//}

//#include<stdio.h>
//int main()
//{
//	int A[10],n,temp;
//	scanf("%d",&n);
//	for(int i=0;i<n;i++){
//		scanf("%d",&A[i]);
//	}
//	for(int i=0;i<n;i++){
//		for(int j=0;j<n;j++){
//			if(A[j-1]>A[j]){
//				temp = A[j-1];
//				A[j-1]=A[j];
//				A[j]=temp;
//			}
//		}	
//	}
//	for(int i=0;i<n;i++){
//		printf("%d ",A[i]);
//	}return 0;
//}

//#include<stdio.h>
//#include<conio.h>
//int main()
//{
//int n;
//char ch;
//float m;
//char str[20];
//scanf("%d",&n);
//fflush(stdin);
//scanf("%c%f%s",&ch,&m,str);
//printf("n = %d\n",n);
//printf("ch = %c\n",ch);
//printf("m = %f\n",m);
//printf("str = %s\n",str);
//return 0;
//}

