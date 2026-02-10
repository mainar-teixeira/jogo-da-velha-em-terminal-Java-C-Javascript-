#include <stdio.h>
#include <string.h>


int checkVictory(int vitoria[9]) {
    int i;
    
    if (
        (vitoria[0] == 1 && vitoria[1] == 1  && vitoria[2] == 1) ||
        (vitoria[3] == 1 && vitoria[4] == 1  && vitoria[5] == 1) ||
        (vitoria[6] == 1 && vitoria[7] == 1  && vitoria[8] == 1) ||
        (vitoria[0] == 1 && vitoria[3] == 1  && vitoria[6] == 1) ||
        (vitoria[1] == 1 && vitoria[4] == 1  && vitoria[7] == 1) ||
        (vitoria[2] == 1 && vitoria[5] == 1  && vitoria[8] == 1) ||
        (vitoria[0] == 1 && vitoria[4] == 1  && vitoria[8] == 1) ||
        (vitoria[2] == 1 && vitoria[4] == 1  && vitoria[6] == 1)
    ) {
        return 1;
    } else if (
        (vitoria[0] == 2 && vitoria[1] == 2  && vitoria[2] == 2) ||
        (vitoria[3] == 2 && vitoria[4] == 2  && vitoria[5] == 2) ||
        (vitoria[6] == 2 && vitoria[7] == 2  && vitoria[8] == 2) ||
        (vitoria[0] == 2 && vitoria[3] == 2  && vitoria[6] == 2) ||
        (vitoria[1] == 2 && vitoria[4] == 2  && vitoria[7] == 2) ||
        (vitoria[2] == 2 && vitoria[5] == 2  && vitoria[8] == 2) ||
        (vitoria[0] == 2 && vitoria[4] == 2  && vitoria[8] == 2) ||
        (vitoria[2] == 2 && vitoria[4] == 2  && vitoria[6] == 2)
    ) {
        return 2;
    } else {
        return 0;
    }
        
}

int main() {
    
    char layoutGame[9][5] = {
        "---|", "---", "|---",
        "---+", "---", "+---",
        "---|", "---", "|---"
    };
    
    int booPleaces[9] = {
        0, 0, 0,
        0, 0, 0,
        0, 0, 0
    };
    
    int turno = 1, vitoria = checkVictory(booPleaces) | 0;
    
    while (1) {
        int row, colun;
        
        for (int i = 0 ; i < 9 ; i++) {
            printf("%s", layoutGame[i]);
            
            if (i == 2 || i == 5 || i == 8) {
                printf("\n");
            }
        }
        printf("Escolha a coluna e a linha separadas por um espaço: ");
        scanf("%d %d", &colun, &row);
        
        if ((row == 1 && colun == 1) && !booPleaces[0]) {
            strcpy(layoutGame[0], (turno % 2 == 0) ? "-O-|" : "-X-|");
            booPleaces[0] = (turno % 2 == 0) ? 2 : 1;
            turno += 1;
            vitoria = checkVictory(booPleaces);
        } else if ((row == 1 && colun == 2) && !booPleaces[1]) {
            strcpy(layoutGame[1], (turno % 2 == 0) ? "-O-" : "-X-");
            booPleaces[1] = (turno % 2 == 0) ? 2 : 1;
            turno += 1;
            vitoria = checkVictory(booPleaces);
        } else if ((row == 1 && colun == 3)  && !booPleaces[2]) {
            strcpy(layoutGame[2], (turno % 2 == 0) ? "|-O-" : "|-X-" );
            booPleaces[2] = (turno % 2 == 0) ? 2 : 1;
            turno += 1;
            vitoria = checkVictory(booPleaces);
        } else if (row == 2 && colun == 1  && !booPleaces[3]) {
            strcpy(layoutGame[3], (turno % 2 == 0) ? "-O-+" : "-X-+");
            booPleaces[3] = (turno % 2 == 0) ? 2 : 1;
            turno += 1;
            vitoria = checkVictory(booPleaces);
        } else if (row == 2 && colun == 2  && !booPleaces[4]) {
            strcpy(layoutGame[4], (turno % 2 == 0) ? "-O-" : "-X-");
            booPleaces[4] = (turno % 2 == 0) ? 2 : 1;
            turno += 1;
            vitoria = checkVictory(booPleaces);
        } else if (row == 2 && colun == 3  && !booPleaces[5]) {
            strcpy(layoutGame[5], (turno % 2 == 0) ? "+-O-" : "+-X-");
            booPleaces[5] = (turno % 2 == 0) ? 2 : 1;
            turno += 1;
            vitoria = checkVictory(booPleaces);
        } else if (row == 3 && colun == 1  && !booPleaces[6]) {
            strcpy(layoutGame[6], (turno % 2 == 0) ? "-O-|" : "-X-|");
            booPleaces[6] = (turno % 2 == 0) ? 2 : 1;
            turno += 1;
            vitoria = checkVictory(booPleaces);
        } else if (row == 3 && colun == 2  && !booPleaces[7]) {
            strcpy(layoutGame[7], (turno % 2 == 0) ? "-O-" : "-X-");
            booPleaces[7] = (turno % 2 == 0) ? 2 : 1;
            turno += 1;
            vitoria = checkVictory(booPleaces);
        } else if (row == 3 && colun == 3  && !booPleaces[8]) {
            strcpy(layoutGame[8], (turno % 2 == 0) ? "|-O-" : "|-X-");
            booPleaces[8] = (turno % 2 == 0) ? 2 : 1;
            turno += 1;
            vitoria = checkVictory(booPleaces);
        } else {
            printf("lugar inválido ou casa oculpada\n");
            continue;
        }
        
        if (vitoria == 1 || vitoria == 2 || turno == 10) {
            for (int i = 0 ; i < 9 ; i++) {
            printf("%s", layoutGame[i]);
            
            if (i == 2 || i == 5 || i == 8) {
                printf("\n");
            }
        }
            break;
        } else {
            continue;
        }
    }
    
    if (vitoria == 1) {
        printf("Vitoria do X");
    } else if (vitoria == 2) {
        printf("Vitoria do O");
    } else {
        printf("Empate");
    }
    
    
    return 0;
}