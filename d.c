#include <stdio.h>
int GCD(int a, int b){
	if (b==0){
	return a;
}
	else {
	return GCD(b,a%b);
}
}
int GCDMULT(int arr[], int n) {
    int result = arr[0];
    int i;
    for (i = 1; i < n; i++) {
        result = GCD(result, arr[i]);
    }
    return result;
}

int main(){
int Tcase, Tvar, Num[150], results[150];
int C, v;
scanf("%d", &Tcase);
for(C=1; C<=Tcase; C++){
	scanf("%d", &Tvar);
	for (v=0; v<Tvar; v++){
		scanf("%d", &Num[v]);
	}
	results[C] = GCDMULT(Num, Tvar);
	
}
	for(C = 1; C<=Tcase; C++){
	
	printf("Case #%d: %d\n", C, results[C]);	
}
  return 0;	
}
