//#include <iostream>
//#include <vector>
//using namespace std;
//
//int main() {
//	int n;
//	cin >> n;
//	vector<vector<int>> num(n, vector<int>(n));
//
//	int k = 0;
//	//定义二维数组??
//	// for循环输入二维数组
//	for (int i = 0; i < n; i++) {
//		for (int j = 0; j < n; j++) {
//			cin >> num[i][j];
//		}
//	}
//	// 循环 1;1 - 1;n-1
//	//    n-1;1 - n-1 - n-1
//	//这个数 比上下左右<= 50  则 n++
//	for (int i = 1; i < n - 1; i++) {
//		for (int j = 1; j < n - 1; j++) {
//			if (num[i-1][j] - num[i][j]>=50 && num[i - 1][j] - num[i][j] >= 50&& num[i - 1][j] - num[i][j] >= 50&&num[i - 1][j] - num[i][j] >= 50)
//				k ++;
//		}
//	}
//
//	cout << k << endl;
//	return 0;
//	//输出 n
//}
