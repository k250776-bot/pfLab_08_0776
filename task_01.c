//An image is represented as an 8×8 grid of pixel intensities (0–255).
//Each pixel value is randomly generated.
//Increase the brightness by adding 20 to each pixel value (maximum value = 255).
//Display both the original and brightened image matrices.

#include<stdio.h>

int main(){
	int grid[8][8];
	int gridImage[8][8];
	int i=0,j=0;

	for( i;i<8;i++){
		for( j;j<8;j++){
			grid[8][8]=(i*8+j)+4;
		}
		printf("\n");
	}
	
	for( i;i<8;i++){
		for( j;j<8;j++){
			gridImage[i][j]=grid[8][8]+20;
			if(gridImage[8][8]> 255){
				gridImage[8][8]=255;
			}
		}
		printf("\n");
	}
	printf("original:");
	for( i;i<8;i++){
		for( j;j<8;j++){
			prinf("%3d",grid[8][8]);
		}
		printf("\n");
	}
	printf("image:");
	for( i;i<8;i++){
		for( j;j<8;j++){
			prinf("%3d",gridImage[8][8]);
		}
		printf("\n");
	}
}
