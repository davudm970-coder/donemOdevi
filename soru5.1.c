#include <stdio.h>
#include <stdlib.h>

int **maze;
int **solution;
int N;

int isValid(int satir, int sutun) {
    return (satir >= 0 && satir < N && sutun >= 0 && sutun < N && maze[satir][sutun] == 1 && solution[satir][sutun] == 0);
}

int solveMazeUtil(int satir, int sutun) {
    if(satir == N-1 && sutun == N-1) { 
        solution[satir][sutun] = 1;
        return 1;
    }

    if(isValid(satir, sutun)) {
        solution[satir][sutun] = 1;

        if(solveMazeUtil(satir+1, sutun)) return 1; 
        if(solveMazeUtil(satir, sutun+1)) return 1; 
        if(solveMazeUtil(satir-1, sutun)) return 1; 
        if(solveMazeUtil(satir, sutun-1)) return 1; 

        solution[satir][sutun] = 0; 
        return 0;
    }
    return 0;
}

void solveMaze() {
    
    solution = (int **)malloc(N * sizeof(int *));
    for(int i=0; i<N; i++) {
        solution[i] = (int *)malloc(N * sizeof(int));
        for(int j=0; j<N; j++)
            solution[i][j] = 0;
    }

    if(solveMazeUtil(0,0)) {
        printf("\nLabirent çözüldü! Yol (1=rota, 0=engel):\n");
        for(int i=0; i<N; i++) {
            for(int j=0; j<N; j++)
                printf("%d ", solution[i][j]);
            printf("\n");
        }
    } else {
        printf("\nLabirent çözülemedi!\n");
    }
}

int main() {
    printf("Labirent boyutunu girin (NxN): ");
    scanf("%d", &N);

    // Labirenti kullanıcıdan al
    maze = (int **)malloc(N * sizeof(int *));
    for(int satir=0; satir<N; satir++) {
        maze[satir] = (int *)malloc(N * sizeof(int));
        for(int sutun=0; sutun<N; sutun++) {
            printf("maze[%d][%d] (1=yol, 0=engel): ", satir, sutun);
            scanf("%d", &maze[satir][sutun]);
        }
    }

    solveMaze();

    for(int i=0; i<N; i++) {
        free(maze[i]);
        free(solution[i]);
    }
    free(maze);
    free(solution);

    return 0;
}


