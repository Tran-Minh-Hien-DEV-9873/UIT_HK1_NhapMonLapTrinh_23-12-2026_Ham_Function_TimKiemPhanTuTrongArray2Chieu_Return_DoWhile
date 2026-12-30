#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int HamNhapGiaTriMang(int a[][50], int soDong, int soCot)
{
	int i = 0;
	do
	{
		int j = 0;
		do
		{
			printf("a[%d][%d] = ", i,j);
			scanf("%d", &a[i][j]);
			j++; 
		}
		while(  j < soCot);
		i++; 
	}
	while(  i < soDong);
}


int HamXuatGiaTriMang(int a[][50], int soDong, int soCot)
{	
	int i = 0;
	do
	{
		int j = 0;
		do
		{
			printf("a[%d][%d] = %d", i,j,a[i][j]);
			j++; 
		}
		while(  j < soCot);
		printf("\n");
		i++; 
	}
	while(  i < soDong);
	
}


int HamTongPhanTu2Chieu(int a[][50], int soDong, int soCot)
{
	int tong =0;
	int i = 0;
	do
	{
		int j = 0;
		do
		{
			tong = tong + a[i][j];
			j++; 
		}
		while(  j < soCot);
		i++; 
	}
	while(  i < soDong);
	return tong; 
}


int HamFindX(int a[][50], int soDong, int soCot)
{
	int x;
	int timThay = 0;
		
	printf("Nhap x vao day: ");
	scanf("%d", &x);
	
	int i = 0;
	do
	{
		int j = 0;
		do
		{
			if(a[i][j] == x)
			{
				timThay = 1;
			}
			j++; 
		}
		while(  j < soCot);
		i++; 
	}
	while(  i < soDong);
	
	return timThay;
}

int main(int argc, char *argv[]) 
{
	int a[40][50]; 
	int i,j, soDong, soCot;
	int x;
	
	do
	{
		printf("Nhap so dong vao day: ");
		scanf("%d", &soDong);
	}
	while(soDong < 0 || soDong > 40);
	
	do
	{
		printf("Nhap so cot vao day: ");
		scanf("%d", &soCot);
	}
	while(soCot < 0 || soCot > 50);
	
	// goi ham nhap gia tri phan tu
	HamNhapGiaTriMang(a,soDong,soCot);
	
	// goi ham xuat gia tri phan tu
	HamXuatGiaTriMang(a,soDong,soCot);
	
	// tra ket qua tu return ve noi goi ham co ten bien la result 
	printf("Ket qua tinh tong la: %d", HamTongPhanTu2Chieu(a, soDong, soCot));
	
	if(HamFindX(a,soDong,soCot) == 1)
	{
		printf("Da duoc tim kiem phan tu");	
	}
	else
	{
		printf("Khong tim kiem phan tu");	
	}

	return 0;
}








