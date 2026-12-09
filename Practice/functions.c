#include<stdio.h>
void input(int n, float m[], float w[]){
    for(int i=0; i<n; i++){
        printf("Enter marks:");
        scanf("%f", &m[i]);
        printf("Enter weight:");
        scanf("%f", &w[i]);
    }
}
float calculate(int n, float m[], float w[]){
    float result = 0.0;
    for(int i=0; i<n; i++){
        result += (m[i]*w[i])/100;
    }
    return result;
}
void display(float result){
    printf("The result is : %.2f", result);
}
int main(){
    int n;
    float m[10], w[10], result;
    printf("Enter no. of assignment: ");
    scanf("%d", &n);
    input(n, m, w);
    result = calculate(n,m,w);
    display(result);
    return 0;
}
