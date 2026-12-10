#include <iostream>
#include "sorts.h"
using namespace std;

// быстрая: от меньшего к большему
void sort_quick_asc(int* mass, int n) {
    if (n > 1) {//одно число сортировать не нужно
        int i = 0;//идёт слева
        int j = n - 1;//идёт справа
        int opora = mass[n / 2];//с этим числом всё сравниваем
        while (i <= j) {//пока i и j не разошлись
            while (mass[i] < opora)//пропускаем маленькие слева
                i++;
            while (mass[j] > opora)//пропускаем большие справа
                j--;
            if (i <= j) {//оба числа не на своей стороне
                int t = mass[i];//меняем их
                mass[i] = mass[j];
                mass[j] = t;
                i++;
                j--;
            }
        }
        sort_quick_asc(mass, j + 1);//так же сортируем левый кусок
        sort_quick_asc(mass + i, n - i);//и правый кусок
    }
}

// быстрая: от большего к меньшему
void sort_quick_desc(int* mass, int n) {
    if (n > 1) {//делить есть что, только если чисел хотя бы два
        int i = 0;//указатель в начале
        int j = n - 1;//указатель в конце
        int opora = mass[n / 2];//берём число из середины
        while (i <= j) {
            while (mass[i] > opora)//большие уже слева, идём дальше
                i++;
            while (mass[j] < opora)//маленькие уже справа, идём дальше
                j--;
            if (i <= j) {//нашли два числа для обмена
                int t = mass[i];
                mass[i] = mass[j];
                mass[j] = t;
                i++;
                j--;
            }
        }
        sort_quick_desc(mass, j + 1);//повторяем для первой части
        sort_quick_desc(mass + i, n - i);//и для второй
    }
}
