#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> nhapMaTran() {
	int row, col;
	cout << "Nhap so dong: ";
	cin >> row;
	cout << "Nhap so cot: ";
	cin >> col;
	vector<vector<int>> result(row, vector<int>(col));
	for (int i = 0; i < row; i ++) {
		for (int j = 0; j < col; j ++) {
			cout << "Nhap (" << i + 1 << ", " << j + 1 << "): ";
			cin >> result[i][j];
		}
	}
	return result;
}

void xuatMaTran(vector<vector<int>> matrix) {
	int row = matrix.size(), col = matrix[0].size();
	for (int i = 0; i < row; i ++) {
		for (int j = 0; j < col; j ++) {
			cout << matrix[i][j] << ' ';
		}
		cout << '\n';
	}
}

vector<vector<int>> tinhTichChap(vector<vector<int>> image, vector<vector<int>> kernel) {
	int row = image.size(), col = image[0].size();
	int rowKernel = kernel.size(), colKernel = kernel[0].size();
	int midX = kernel.size() / 2, midY = kernel[0].size() / 2;
	vector<vector<int>> result(row, vector<int>(col, 0));
	for (int i = 0; i < row; i ++) {
		for (int j = 0; j < col; j ++) {
			for (int x = i - midX; x <= i + midX; x ++) {
				for (int y = j - midY; y <= j + midY; y ++) {
					if (x < 0 || x >= row || y < 0 || y >= col) {
						continue;
					}
					result[i][j] += image[x][y] * kernel[x - i + midX][y - j + midY];
				}
			}
		}
	}
	return result;
}

vector<int> luocDoMucXam(vector<vector<int>> matrix, int mucXam) {
	vector<int> result(mucXam, 0);
	int row = matrix.size(), col = matrix[0].size();
	for (int i = 0; i < row; i ++) {
		for (int j = 0; j < col; j ++) {
			result[matrix[i][j]] ++;
		}
	}
	return result;
}

vector<vector<int>> canBangLuocDoMucXam(vector<vector<int>> matrix, int mucXam, vector<int> luocDoXam) {
	int row = matrix.size(), col = matrix[0].size();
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
			result[i][j] = sum[matrix[i][j]];
		}
	}
	return result;
}

int main() {
	vector<vector<int>> image =
		{{0, 0, 0, 0, 0, 0},
		 {0, 9, 9, 9, 9, 0},
		 {0, 9, 9, 9, 9, 0},
		 {0, 9, 9, 9, 9, 0},
		 {0, 9, 9, 9, 9, 0},
		 {0, 0, 0, 0, 0, 0}};
//	vector<vector<int>> kernel =
//		{{0, -1, 0},
//		 {-1, 4, -1},
//		 {0, -1, 0}};
//	vector<vector<int>> val = tinhTichChap(image, kernel);
//	xuatMaTran(val);
	image = nhapMaTran();
	vector<int> xamCu = luocDoMucXam(image, 16);
	for (int x: xamCu)
		cout << x << ' ';
	cout << '\n';
	image = canBangLuocDoMucXam(image, 16, xamCu);
	vector<int> xamMoi = luocDoMucXam(image, 16);
	for (int x: xamMoi)
		cout << x << ' ';
	return 0;
}