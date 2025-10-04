#include "PmergeMe.hpp"

static void printIntArray(std::string msg, std::vector<int> array) {
    std::cout << msg << ":\t";
    for (size_t i = 0; i < array.size(); i++)
        std::cout << array[i] << (i < array.size() - 1 ? " " : "\n");
}

int main(int argc, char *argv[]) {
    clock_t start;
    clock_t end;
    double vectorDIFF, listDIFF;
    if (argc < 2) {
        std::cout << "wrong number of args";
        return 1;
    }
    start = clock();
    std::vector<int> arr;
    for (int i = 1; i < argc; i++) {
        if (!isdigit(*argv[i])) {
            std::cout << "insert only digits" << std::endl;
            return 1;
        }
        arr.push_back(atoi(argv[i]));
    }
    printIntArray("unsorted array", arr);
    int n = arr.size();
    if (n <= 10)
        insertionSort(arr);
    else
        mergeSort(arr, 0, n - 1);
    end = clock();
    vectorDIFF = (double) (end - start) / CLOCKS_PER_SEC * 1e3;
    printIntArray("sorted array", arr);
    start = clock();
    std::list<int> list;
    for (int i = 1; i < argc; i++) {
        list.push_back(atoi(argv[i]));
    }
    merge_insertion_sort(list);
    end = clock();
    listDIFF = (double) (end - start) / CLOCKS_PER_SEC * 1e3;

    std::cout << "Time to process a range of " << arr.size() << " elements with std::vector: " << vectorDIFF << " ms"
              << std::endl;
    std::cout << "Time to process a range of " << arr.size() << " elements with std::list:  " << listDIFF << " ms"
              << std::endl;

    return 0;
}