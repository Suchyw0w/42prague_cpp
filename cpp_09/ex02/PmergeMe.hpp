#ifndef CPP_PMERGEME_HPP
#define CPP_PMERGEME_HPP

#include <iostream>
#include <vector>
#include <list>
#include <stdlib.h> 

void insertion_sort(std::list<int> &lst);

void merge_sort(std::list<int> &lst, std::list<int>::iterator start, std::list<int>::iterator end);

void merge_insertion_sort(std::list<int> &lst);

void merge(std::vector<int> &arr, int left, int middle, int right);

void mergeSort(std::vector<int> &arr, int left, int right);

void insertionSort(std::vector<int> &vec);

#endif //CPP_PMERGEME_HPP
