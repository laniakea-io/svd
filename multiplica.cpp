#include <iostream>
#include <fstream>
#include <cblas.h>
// Matrices A & B
#include "A.h"
#include "B.h"

int main() {
  int m = 64, k = 64, n = 64;
  double alpha = 1.0, beta = 0.0;

  double *C = new double[m * n];
  for (int i = 0; i < (m * n); i++) {
    C[i] = 0.0;
  };

  cblas_dgemm(CblasRowMajor, CblasNoTrans, CblasNoTrans, m, n, k, alpha, A, k, B, n, beta, C, n);
  // lda = k, ldb = ldc = n

  // Imprimir el resultado en la terminal
  std::cout << "Resultado:\n";
  for (int i = 0; i < m * n; ++i) {
    std::cout << "C[" << i << "] = " << C[i] << "\n";
  }

  // Escribir la matriz C en el archivo C.txt
  std::ofstream outFile("./C.txt");
  if (outFile.is_open()) {
    for (int i = 0; i < m * n; ++i) {
      outFile << C[i] << " ";
    }
    outFile.close();
  } else {
    std::cout << "No se puede abrir el archivo";
  }

  return 0;
}