#include <iostream>
using namespace std;

int main() {
    int M, N;

    
    cout << "M = ";
    cin >> M;
    cout << "N = ";
    cin >> N;

    int* A = new int[M];
    int* B = new int[N];

    cout << "Введіть елементи A:\n";
    for (int i = 0; i < M; i++) cin >> A[i];

    cout << "Введіть елементи B:\n";
    for (int i = 0; i < N; i++) cin >> B[i];

    int sizeC1 = M + N;
    int* C1 = new int[sizeC1];

    for (int i = 0; i < M; i++) C1[i] = A[i];
    for (int i = 0; i < N; i++) C1[M + i] = B[i];

    cout << "Масив C1 (об'єднання A і B): ";
    for (int i = 0; i < sizeC1; i++) cout << C1[i] << " ";
    cout << "\n\n";

    




    int sizeC2 = 0;
    int* temp = new int[(M < N ? M : N)];

    for (int i = 0; i < M; i++) {
        for (int j = 0; j < N; j++) {
            if (A[i] == B[j]) {
                bool exists = false;
                for (int k = 0; k < sizeC2; k++) {
                    if (temp[k] == A[i]) {
                        exists = true;
                        break;
                    }
                }
                if (!exists) {
                    temp[sizeC2] = A[i];
                    sizeC2++;
                }
            }
        }
    }

    int* C2 = new int[sizeC2];
    for (int i = 0; i < sizeC2; i++) C2[i] = temp[i];

    cout << "Масив C2 (спільні елементи без повторень): ";
    for (int i = 0; i < sizeC2; i++) cout << C2[i] << " ";
    cout << "\n\n";

    




    int K;
    cout << "M = ";
    cin >> K;
    int* X = new int[K];

    cout << "Введіть елементи масиву X:\n";
    for (int i = 0; i < K; i++) cin >> X[i];

    int choice;
    cout << "Меню:\n1 - Видалити парні\n2 - Видалити непарні\nВаш вибір: ";
    cin >> choice;

    int count = 0;
    for (int i = 0; i < K; i++) {
        if (choice == 1 && X[i] % 2 != 0) count++;
        if (choice == 2 && X[i] % 2 == 0) count++;
    }

    int* X2 = new int[count];
    int index = 0;

    for (int i = 0; i < K; i++) {
        if (choice == 1 && X[i] % 2 != 0) X2[index++] = X[i];
        if (choice == 2 && X[i] % 2 == 0) X2[index++] = X[i];
    }

    cout << "Новий масив: ";
    for (int i = 0; i < count; i++) cout << X2[i] << " ";
    cout << "\n";

    delete[] A;
    delete[] B;
    delete[] C1;
    delete[] temp;
    delete[] C2;
    delete[] X;
    delete[] X2;

    return 0;
}
