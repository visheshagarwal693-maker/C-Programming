#include<stdio.h>
int main(){
    struct Pokemon{
        int hp;
        int speed;
        int attack;
        char tier; // S,A,B,C,D
    };
    struct Pokemon pikachu;
    
    printf("Enter attack: ");
    scanf("%d", &pikachu.attack);
    //pikachu.attack = 60;
    pikachu.hp = 50;
    pikachu.speed = 100;
    pikachu.tier = 'A';

    struct Pokemon charizad;
    charizad.attack = 130;
    charizad.hp = 80;
    charizad.speed = 80;
    charizad.tier = 'S';

    struct Pokemon mewtwo;
    mewtwo.attack = 170;
    mewtwo.hp = 150;
    mewtwo.speed = 200;
    mewtwo.tier = 'G';
    
    //printf("%d\n",mewtwo.attack);
    printf("%d\n",pikachu.attack);
    //printf("%d\n",charizad.attack);

    return 0;
}
