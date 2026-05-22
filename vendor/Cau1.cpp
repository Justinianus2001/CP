#include <bits/stdc++.h>
using namespace std;

//	Cau a
vector<vector<int>> nhapMaTran() {
	int row, col;
	cout << "Nhap so dong: ";
	cin >> row;
	cout << "Nhap so cot: ";
	cin >> col;
	vector<vector<int>> result(row, vector<int>(col));
	cout << "Nhap du lieu ma tran: ";
	for (int i = 0; i < row; i ++) {
		for (int j = 0; j < col; j ++) {
			cin >> result[i][j];
		}
	}
	return result;
}

//	Cau b
void xuatMaTran(vector<vector<int>> matrix) {
	int row = matrix.size(), col = matrix[0].size();
	for (int i = 0; i < row; i ++) {
		for (int j = 0; j < col; j ++) {
			cout << matrix[i][j] << ' ';
		}
		cout << '\n';
	}
}

//	Cau c
vector<int> luocDoMucXam(vector<vector<int>> image, int mucXam = 0) {
	int row = image.size(), col = image[0].size();
	for (int i = 0; i < row; i ++) {
		for (int j = 0; j < col; j ++) {
			if (image[i][j] + 1 > mucXam) {
				mucXam = image[i][j] + 1;
			}
		}
	}
	vector<int> result(mucXam, 0);
	for (int i = 0; i < row; i ++) {
		for (int j = 0; j < col; j ++) {
			result[image[i][j]] ++;
		}
	}
	int mx = result[0];
	for (int i = 0; i < mucXam; i ++) {
		if (result[i] > mx) {
			mx = result[i];
		}
	}
	int lenX = to_string(mx).length(), lenY = to_string(mucXam - 1).length();
	for (int i = mx + 1; i >= 0; i --) {
		int num = 0;
		if (i <= mx && i > 0) {
			num = i;
		}
		cout << (num ? string(lenX - to_string(num).length(), ' ') + to_string(num) + " " : string(lenX + 1, ' '));
		for (int j = -1; j <= mucXam; j ++) {
			if (i == 0 && j == -1) {
				cout << '.';
			} else if (j == -1) {
				cout << (i == mx + 1 ? '^' : '|');
			} else if (i == 0) {
				cout << '-';
			} else if (j >= 0 && j < mucXam) {
				cout << (i <= result[j] ? '|' : ' ');
			}
			cout << (i != 0 ? ' ' : j < mucXam ? '-' : '>');
		}
		cout << '\n';
	}
	for (int i = lenY - 1; i >= 0; i --) {
		cout << string(lenX + 3, ' ');
		for (int j = 0; j < mucXam; j ++) {
			cout << (j / (int)pow(10, i)) % 10 << ' ';
		}
		cout << '\n';
	}
	return result;
}

//	Cau d
vector<vector<int>> canBangLuocDoMucXam(vector<vector<int>> image, vector<int> luocDoXam, int mucXam = 0) {
	int row = image.size(), col = image[0].size();
	if (luocDoXam.size() > mucXam) {
		mucXam = luocDoXam.size();
	}
	vector<vector<int>> result(row, vector<int>(col, 0));
	vector<int> sum(mucXam, 0);
	for (int i = 1; i < mucXam; i ++) {
		sum[i] = sum[i - 1] + i * luocDoXam[i];
	}
	for (int i = 1; i < mucXam; i ++) {
		sum[i] = round((double)sum[i] * (mucXam - 1) / sum.back());
	}
	for (int i = 0; i < row; i ++) {
		for (int j = 0; j < col; j ++) {
			result[i][j] = sum[image[i][j]];
		}
	}
	return result;
}

//	Cau e
vector<vector<int>> gianDoTuongPhan(vector<vector<int>> image) {
	
}

//	Cau f
int main() {
	vector<vector<int>> I;
	cout << "* Nhap ma tran so lieu anh so I:\n";
	I = nhapMaTran();
	cout << "* Anh so I vua nhap duoc la:\n";
	xuatMaTran(I);
	cout << "* Luoc do muc xam cua anh so I:\n";
	vector<int> luocDoXam = luocDoMucXam(I);
	cout << "* Luoc do muc xam cua anh so I sau khi duoc can bang:\n";
	I = canBangLuocDoMucXam(I, luocDoXam);
	luocDoMucXam(I);
	return 0;
}
//	Sample input:
//	8 8
//	8 9 9 9 9 8 9 9
//	8 9 8 8 8 8 8 2
//	8 9 9 9 8 8 1 3
//	7 7 8 8 8 2 3 2
//	7 7 8 8 2 1 1 1
//	7 7 7 2 3 1 1 1
//	7 7 2 2 2 1 1 1
//	8 1 2 2 1 1 1 1