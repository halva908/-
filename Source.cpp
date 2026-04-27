#include <iostream>


int count_greater(int* arr, int size, int pivot) {
    int left = 0;
    int right = size - 1;
    int first_greater_index = size; 

    while (left <= right) {
        int mid = left + (right - left) / 2;

        if (arr[mid] > pivot) {
            // Этот элемент больше pivot.
            // Он наш кандидат на самый первый такой элемент.
            // Запоминаем его и ищем еще левее.
            first_greater_index = mid;
            right = mid - 1;
        }
        else {
            // Этот элемент не больше pivot.
            // Значит, и все что левее - тоже.
            // Искать нужно правее.
            left = mid + 1;
        }
    }


    return size - first_greater_index;
}
int main()
{
    setlocale(LC_ALL, "Russian");
    int arr[] = { 14,16,19,32,32,32,56,69,72 };
    int size = sizeof(arr) / sizeof(arr[0]);

    int pivot;
    std::cout << "ВВедите точку отсчета: ";
    std::cin >> pivot;

    int count = count_greater(arr, size, pivot);

    std::cout << "Количество элементов в мыссиве больших, чем " << pivot << ": " << count << std::endl;

    return 0;




}