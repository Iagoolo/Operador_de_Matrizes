#ifndef UTILS_HPP
#define UTILS_HPP

#include "matriz/Matriz.hpp"

/**
 * @brief Soma duas matrizes de mesmo tamanho.
 *
 * Esta função realiza a soma elemento a elemento das matrizes passadas por parâmetro,
 * retornando uma nova matriz com o resultado.
 *
 * @param matrixA Primeira matriz de entrada, cujas dimensões (linhas e colunas)
 *                devem ser iguais às de \p matrizB.
 * @param matrizB Segunda matriz de entrada, com dimensões compatíveis com \p matrixA,
 *                para que a soma seja realizada corretamente.
 *
 * @exception std::invalid_argument Exceção lançada caso as matrizes fornecidas não
 * possuam as mesmas dimensões, impossibilitando a operação de soma.
 *
 * @return Uma nova matriz que representa o resultado da soma elemento a elemento
 *         de \p matrixA e \p matrizB, mantendo as mesmas dimensões das matrizes de entrada.
 */
inline Matriz sum(const Matriz &matrixA, const Matriz &matrizB)
{
    if (matrixA.getLinhas() != matrizB.getLinhas() || matrixA.getColunas() != matrizB.getColunas())
        throw std::invalid_argument("Erro: As matrizes não possuem o mesmo tamanho");

    Matriz matriz(matrixA.getLinhas(), matrixA.getColunas());

    for (int i = 1, linha = matrixA.getLinhas(); i <= linha; i++)
    {
        for (int j = 1, coluna = matrixA.getColunas(); j <= coluna; j++)
        {
            double valor = matrixA.get(i, j) + matrizB.get(i, j);

            matriz.insert(i, j, valor);
        }
    }

    return matriz;
}

/**
 * @brief Multiplica duas matrizes e retorna a matriz resultante.
 *
 * Esta função realiza a multiplicação de duas matrizes, matrizA e matrizB, e retorna a matriz resultante.
 * A multiplicação de matrizes é possível apenas se o número de colunas de matrizA for igual ao número de linhas de matrizB.
 * Caso contrário, uma exceção std::invalid_argument será lançada.
 *
 * @param matrizA A primeira matriz a ser multiplicada.
 * @param matrizB A segunda matriz a ser multiplicada.
 * @return Matriz A matriz resultante da multiplicação de matrizA e matrizB.
 * @throws std::invalid_argument Se o número de colunas de matrizA for diferente do número de linhas de matrizB.
 *
 * @details
 * A multiplicação de matrizes é realizada da seguinte forma:
 * - Para cada linha i de matrizA e cada coluna j de matrizB, calcula-se o produto escalar entre a linha i de matrizA e a coluna j de matrizB.
 * - O valor resultante é inserido na posição (i, j) da matriz resultante.
 */
inline Matriz multiply(const Matriz &matrizA, const Matriz &matrizB)
{
    // Verificação se a multiplicação é possível
    if (matrizA.getColunas() != matrizB.getLinhas())
    {
        throw std::invalid_argument("Erro: A matriz A precisa possui o número de colunas iguais ao número de linhas");
    }

    // Criando a matriz resultante (C)
    Matriz matriz(matrizA.getLinhas(), matrizB.getColunas());

    // Percorrendo as linhas de matrizA e as colunas de matrizB
    for (int i = 1, linha = matrizA.getLinhas(); i <= linha; i++)
    {
        for (int j = 1, coluna = matrizB.getColunas(); j <= coluna; j++)
        {
            double valor = 0;

            // Calculando o produto escalar entre a linha i de A e a coluna j de B
            for (int k = 1; k <= matrizA.getColunas(); k++)
            {
                valor += matrizA.get(i, k) * matrizB.get(k, j);
            }

            matriz.insert(i, j, valor);
        }
    }

    return matriz; // Retorna a matriz resultante
}

/**
 * @brief retorna uma subMatriz dado uma matriz
 * 
 * Esta função tem como objetivo diminuir o tamanho de uma matriz para facilitar o cálculo do seu determinante, 
 * se tratando, então, de uma função auxiliar.
 * 
 * @param matrizA: matriz da qual será gerada uma subMatriz
 * @param linha a ser ignorada
 * @param coluna a ser ignorada
 * @return subMatriz
 * 
 * @details
 * A subMatriz é gerada da seguinte forma:
 * - Percorre a matriz original e se o índice da linha e/ou coluna forem iguais as que devem ser ignoradas,
 * pula para o próximo índice;
 */
inline Matriz gerarSubmatriz(const Matriz &matrizA, int lin, int col){

    int n = matrizA.getLinhas();

    Matriz matriz(matrizA.getLinhas() - 1, matrizA.getColunas() - 1);
    
    int subL = 1;
    for (int i = 1; i <= n; i++){
        if (i == lin) continue; // caso a linha atual seja == a linha a ser ignorada

        int subC = 1;

        for (int j = 1; j <= n; j++){
            if (j == col) continue; // caso a coluna atual seja == a linha a ser ignorada

            matriz.insert(subL, subC, matrizA.get(i, j));
            subC++;
        }

        subL++;
    }

    return matriz;

}

/** 
 * @brief Calcula o determinante de uma matriz quadrada.
 * Esta função calcula o determinante de uma matriz quadrada utilizando o método de expansão por cofatores. 
 * O cálculo é realizado de forma recursiva, onde a função chama a si mesma para calcular os determinantes das submatrizes geradas pela remoção de linhas e colunas.
 * 
 * @param matrizA A matriz quadrada da qual se deseja calcular o determinante.
 * @throws std::invalid_argument Se a matriz fornecida não for quadrada (número de linhas diferente do número de colunas).
 * @return O valor do determinante da matriz fornecida.
 */
inline double determinant(const Matriz &matrizA){

    int lin =  matrizA.getLinhas();
    int col = matrizA.getColunas();

    if (lin != col) throw std::invalid_argument("Erro: A matriz A precisa possui o número de colunas iguais ao número de linhas");

    if (lin == 1) return matrizA.get(lin, col);

    if (lin == 2){
        double dPrincipal = matrizA.get(1, 1) * matrizA.get(2, 2);
        double dSecundaria = matrizA.get(1, 2) * matrizA.get(2, 1);

        return dPrincipal - dSecundaria;
    }

    double det = 0;

    for (int j = 1; j <= col; j++){
        double value = matrizA.get(1, j);

        if (value == 0) continue;

        Matriz subMatriz = gerarSubmatriz(matrizA, 1, j);
        double cofator = value * determinant(subMatriz);

        if (j % 2 == 0){
            det -= cofator;
        } else {
            det += cofator;
        }
    }

    return det;
}

/** 
 * @brief Calcula a matriz adjunta de uma matriz quadrada.
 * Esta função calcula a matriz adjunta de uma matriz quadrada, que é a transposta da matriz dos cofatores.
 * 
 * @param matrizA A matriz quadrada da qual se deseja calcular a adjunta.
 * @throws std::invalid_argument Se a matriz fornecida não for quadrada (número de linhas diferente do número de colunas).
 * @return A matriz adjunta da matriz fornecida.
 */
inline Matriz adjunta(const Matriz &matrizA) {
    int n = matrizA.getLinhas();
    
    // 1. Verificação: Se a matriz não for quadrada
    if ( n != matrizA.getColunas()) throw std::invalid_argument("Erro: A matriz A precisa possui o número de colunas iguais ao número de linhas");
    
    // 2. Criação da matriz que será retornada.
    Matriz adj(n, n);
    
    // 3. Cálculo da adjunta utilizando a definição de adjunta, onde cada elemento é o cofator correspondente transposto.
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            
            Matriz subMatriz = gerarSubmatriz(matrizA, i, j);
            
            double det = determinant(subMatriz);
            
            if ((i + j) % 2 != 0){
                det *= -1;
            }
            
            if (det != 0){
                adj.insert(j, i, det);
            }
        }
    }
    
    return adj;
}

/**
 * @brief Calcula a matriz inversa de uma matriz quadrada.
 * Esta função calcula a matriz inversa de uma matriz quadrada utilizando a fórmula da inversa, 
 * que envolve o cálculo do determinante e da adjunta da matriz.
 * 
 * @param matrizA A matriz quadrada da qual se deseja calcular a inversa.
 * @throws std::invalid_argument Se a matriz fornecida não for quadrada (número de linhas diferente do número de colunas).
 * @throws std::logic_error Se o determinante da matriz for zero, indicando que a matriz não é invertível.
 * @return A matriz inversa da matriz fornecida.
 */
inline Matriz inversa(const Matriz &matrizA) {
    
    double det = determinant(matrizA);

    if (det == 0) throw std::logic_error("[ERRO] não é possível calcular o inverso da matriz, pois seu determinante é igual a 0");

    Matriz adj = adjunta(matrizA);

    int n = matrizA.getLinhas();
    Matriz inv(n, n);

    // 4. Laço duplo para percorrer a adjunta e dividir pelo determinante
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            
            double value = adj.get(i, j);
            if (value == 0) continue;

            value = value / det;
            inv.insert(i, j, value);
        }
    }

    return inv;
}

#endif