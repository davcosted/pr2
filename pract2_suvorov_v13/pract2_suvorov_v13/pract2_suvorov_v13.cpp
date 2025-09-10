#include <iostream>

int main()
{
    //int array[10] = {6, 3, 5, 1, 3, 7, 9, 11, 4, 8};
    //int min = 0;
    //int max = 0;
    //for (int i = 0; i < 10; i++) {
    //    if (array[i] > array[max]) {
    //        max = i;
    //    }
    //    if(array[i] < array[min]) {
    //        min = i;
    //    }
    //}
    //int a = array[min];
    //array[min] = array[max];
    //array[max] = a;
    //for (int i = 0; i < 10; i++) {
    //    std::cout << array[i] << ' ';

    //int matrix[3][3] = {
    //    {1,2,3},
    //    {4,5,6},
    //    {7,8,9}
    //};
    //for (int i = 0; i < 3; i++) {
    //    int a = matrix[i][i];
    //    matrix[i][i] = matrix[i][3 - 1 - i];
    //    matrix[i][3 - 1 - i] = a;
    //}
    //for (int i = 0; i < 3; i++) {
    //    std::cout << "\n";
    //    for (int j = 0; j < 3; j++) {
    //        std::cout << matrix[i][j] << " ";
    //    }
    //}

    struct Computer {
        char brand[255];
        char model[255];
        float price;
    };
    Computer computers[3] = {
        {"Dell", "S1", 55999.99}, {"Apple", "MacBook", 90999.99}, {"Asus", "VivoBook", 75000.00}
    };

}

