#include<iostream>
using namespace std;


int main() {
	int n = 0;
	int* array;
	double sum = 0;

	cout << "生徒の数を入力してください" << endl;
	cin >> n;
	if (n <= 0) {
		return 1;
	}

	array = new int[n];

	cout << "生徒の数分の点数を入力してください" << endl;
	for (int i = 0;i < n;++i) {
		cin >> array[i];
	}
	
	for (int i = 0;i < n;++i) {
		sum += array[i];
		
	}
	cout << "合計値は :" <<static_cast<int>(sum) << endl <<"平均値は :" << sum / n;
	
	delete[]array;
	return 0;
	




}