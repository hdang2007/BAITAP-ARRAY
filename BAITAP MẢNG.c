#include <stdio.h>

int main() {
	int length = 2;
	int maxLength = 5;
	
	float averageScores[5] = { 1.2f, 2.3f };
	 
	if (length < maxLength) {
		length++;
		
		averageScores[length-1] = averageScores[length-2]; 
		averageScores[length-2] = averageScores[length-3];
		
		averageScores[0] = 0.1f; 
		
//		for (int i = length - 1; i >= 1; i--){
//			averageScores[i] = averageScores[i-1];
//		} 
	} 
	
	for (int i = 0; i < length; i++){
		printf("Element %d is: %.1f\n", i, averageScores[i]); 
	}
 
    return 0;
}

