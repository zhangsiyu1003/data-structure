#define _CRT_SECURE_NO_WARNINGS 1

#include<iostream>
using namespace std;

int binarySearch(int arr[], int n, int target) {
	int low = 0, high = n - 1;
	int result = -1;
	while (low <= high) {
		int mid = (low + high) / 2;
		if (arr[mid] == target) {
			result = mid;
			high = mid - 1;
		}
		else if (arr[mid] < target) {
			low = mid + 1;
		}
		else if (arr[mid] > target) {
			high = mid - 1;
		}
	}
	return result;
}

//int binarySearch(int arr[], int n, int target) {
//	int low = 0, high = n - 1;
//	while (low <= high) {
//		int mid = (low + high) / 2;
//		if (arr[mid] == target) {
//			return mid;
//		}
//		else if (arr[mid] < target) {
//			low = mid + 1;
//		}
//		else if (arr[mid] > target) {
//			high = mid - 1;
//		}
//	}
//	return -1;
//}

int main() {
	//int arr[] = { 1,1,1,1,1,1,1,1,1,1 };
	//int arr[] = { 1,1,2,3,6,7,8,8,9,9 };
	int arr[] = { 0,0 };
	cout << binarySearch(arr, 2, 0);
	return 0;
}