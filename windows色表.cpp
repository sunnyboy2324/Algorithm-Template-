#include<stdio.h>
#include<windows.h>

using namespace std;

int color(int c)
{
	SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), c);  //更改文字颜色
	return 0;
}

int main(){
	for(int i = 1; i <= 14; i++){
		color(i); 
		printf("color(%d)\n", i);
	}
	return 0;
}
