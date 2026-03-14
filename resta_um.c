#include <stdio.h>
#include <stdlib.h>

void inicializar(char mat[7][7]);
void lerJogada(int jog[5]);
int validarJogada(char mat[7][7], int jog[5]);
void executarJogada(char mat[7][7], int jog[5]);
int contar(char mat[7][7]);
int verificaSeHaJogadas(char mat[7][7]);

int main(){
    char mat[7][7];
    int jog[5], temjogada = 1;
    
    inicializar(mat);
    while(temjogada){
        do{
            lerJogada(jog);
        }while(validarJogada(mat, jog)==0);
        executarJogada(mat, jog);
        temjogada = verificaSeHaJogadas(mat); 
    } // Se tem jogada vamo jogando

    if(contar(mat) == 1){
        printf("\nParabens, voce venceu o jogo!\n");
        system("pause"); // Pra pausar a tela (importante no executavel, senão o programa só fecha quando acaba)
    }else{
        printf("\nFim de jogo, nao ha mais jogadas possiveis, e ainda restam mais de 1 unica peca.\n");
        system("pause");
    }

    return 0;
}

void inicializar(char mat[7][7]){
    int i, j;

    printf(" ");
    for(i=0;i<7;i++)
        printf(" %d ", i); //indica os numeros das colunas
    printf("\n");

    for(i=0;i<7;i++){
        printf("%d", i); // indica o numero das linhas
        for(j=0;j<7;j++){
                
            if((i>1&&i<5) || (j>1&&j<5))
                mat[i][j] = '@';
            else mat[i][j] = ' ';

            mat[3][3] = 'O';

            printf(" %c ", mat[i][j]);
        }
        printf("\n");
    }
}

void lerJogada(int jog[5]){
    int linhaOrigem, linhaDestino, colunaOrigem, colunaDestino, leituraValida=0;
    
    // Aq a leitura de origem
    printf("\nInsira o numero da linha origem e a coluna origem (Ex: 1 3): ");
    leituraValida += scanf("%d %d", &linhaOrigem, &colunaOrigem); // isso daq ta pegando a qtd de numeros lidos + guardando eles no lugar
    while (getchar() != '\n'); // limpar o buffer
        
        
    // Aq a leitura de destino
    printf("\nInsira o numero da linha destino e da coluna destino (Ex: 3 3): ");
    leituraValida += scanf("%d %d", &linhaDestino, &colunaDestino);
    while (getchar() != '\n'); // limpar o buffer

       
    jog[0] = linhaOrigem;
    jog[1] = colunaOrigem;
    jog[2] = linhaDestino;
    jog[3] = colunaDestino;
    jog[4] = leituraValida;    
}

int validarJogada(char mat[7][7], int jog[5]){ // Agr sim são validados os valores inseridos

    int linO = jog[0], colO = jog[1], linD = jog[2], colD = jog[3], leituraValida = jog[4];  //linO: Linha Origem; colD: Coluna Destino
    
    //valores do vetor jog sao atribuidos a variaveis por motivos de legibilidade

    if(leituraValida != 4){ 
            printf("\n(!) - Entrada invalida! \nRetornando para nova leitura...");
            return 0;            
        }

    if((linO < 0 ) || (linO > 6) || (linD < 0 ) || (linD > 6) || (colO < 0 ) || (colO > 6) || (colD < 0 ) || (colD > 6)){
        printf("\n(!) - Jogada invalida! Jogada ultrapassava os limites impostos no tabuleiro.\n"); // Fora do espaço do tabuleiro
        return 0; // Esse 0 volta para o jogadaValida (variavel) dentro da condição do do{}while();
    }

    if(mat[linO][colO] != '@'){
        printf("\n(!) - Jogada invalida! A posicao inicial nao possuia peca para a jogada.\n");
        return 0;
    }

    if(mat[linD][colD] != 'O'){
        printf("\n(!) - Jogada invalida! A posicao destino nao estava vazia.\n");
        return 0;
    }

    if(!((linO == linD && abs(colO - colD) == 2) || (colO == colD && abs(linO - linD) == 2))){ 
        printf("\n(!) - Jogada invalida! Os movimentos so podem pular uma peca em linha reta.\n");
        return 0;
    }// O modulo e necessario pq vai que o movimento e para uma posiçao de numero menor

    if(linO == linD){
        int colMeio = (colO + colD)/2; // So pra pegar o conteudo da coluna do meio
        if(mat[linO][colMeio] != '@'){
            printf("\n(!) - Jogada invalida! Deve haver uma peca a ser saltada no meio do trajeto.\n");
            return 0;
        } 
    }else if(colO == colD){
        int linMeio = (linO + linD)/2; 
        if(mat[linMeio][colO] != '@'){
            printf("\n(!) - Jogada invalida! Deve haver uma peca a ser saltada no meio do trajeto.\n");
            return 0;
        } 
    }

    printf("\nJogada bem sucedida!\n");
    return 1; // Esse 1 no main vai levar pra função executarJogada
}

void executarJogada(char mat[7][7], int jog[5]){
    int i, j;
    int linO = jog[0], colO = jog[1], linD = jog[2], colD = jog[3];

    mat[linO][colO] = 'O'; // Aq atualiza a casa que saiu a peça
    mat[linD][colD] = '@'; // Aq atualiza a casa onde a peça foi

    if(linO == linD){ // Aq atualiza a peça do meio do trajeto seja horizontal ou vertical
        int colMeio = (colO + colD)/2;
        mat[linO][colMeio] = 'O';
    }else if(colO == colD){
        int linMeio = (linO + linD)/2;
        mat[linMeio][colO] = 'O';
    }

    // E agora tem q mostrar o tabuleiro após as jogadas
    printf(" ");
    for(i=0;i<7;i++)
        printf(" %d ", i); //indica os numeros das colunas
    printf("\n");

    for(i=0;i<7;i++){
        printf("%d", i); // indica o numero das linhas
        for(j=0;j<7;j++){
            printf(" %c ", mat[i][j]);
        }
        printf("\n");
    }
    
}

int contar(char mat[7][7]){
    int q=0; // variavel contadora

    for(int i=0; i<7;i++)
        for(int j=0;j<7;j++)
            if(mat[i][j]=='@') q++;

    return q;
}

int verificaSeHaJogadas(char mat[7][7]){
    int i, j;

    for(i=0;i<7;i++){
        for(j=0;j<7;j++){
            if(mat[i][j] == '@'){ // Tamo caçando onde há peças e dps olha em volta pra conferir jogadas, se tiver, 1, senão 0
                if((i-2>=0)&&(mat[i-1][j] == '@')&&(mat[i-2][j] == 'O')) return 1; // Aq ta verificando movimento pra cima
                if((i+2<=6)&&(mat[i+1][j] == '@')&&(mat[i+2][j] == 'O')) return 1; // Aq pra baixo
                if((j-2>=0)&&(mat[i][j-1] == '@')&&(mat[i][j-2] == 'O')) return 1; // Aq pra esquerda
                if((j+2<=6)&&(mat[i][j+1] == '@')&&(mat[i][j+2] == 'O')) return 1; // Aq pra direita
            }
        }
    }
    return 0; // Se nenhuma das outras condições se encaixar vai cair aq e retornar 0, ou seja, sem jogadas
}