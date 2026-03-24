#include <stdio.h>

int main(){

    double normalDay, spaceRoomDay;
    printf("Digite quantos dias passaram normais: ");
    scanf("%lf", &normalDay);

    spaceRoomDay = normalDay * 365;

    printf("Esses sao os dias na sala do tempo: %.2f", spaceRoomDay);
    


    return 0;
}