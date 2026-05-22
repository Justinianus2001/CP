#include <bits/stdc++.h>
using namespace std;

//	Tu cau 1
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

//	Tu cau 1
void xuatMaTran(vector<vector<int>> matrix) {
	int row = matrix.size(), col = matrix[0].size();
	for (int i = 0; i < row; i ++) {
		for (int j = 0; j < col; j ++) {
			cout << matrix[i][j] << ' ';
		}
		cout << '\n';
	}
}

//	Cau a
vector<vector<int>> anhAmBan(vector<vector<int>> image) {
	int row = image.size(), col = image[0].size();
	for (int i = 0; i < row; i ++) {
		for (int j = 0; j < col; j ++) {
			image[i][j] = 255 - image[i][j];
		}
	}
	return image;
}

//	Cau b
vector<vector<int>> tangCuongAnh(vector<vector<int>> image, vector<vector<int>> kernel) {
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

//	Cau c
vector<vector<int>> anhNhiPhan(vector<vector<int>> image, int thresh) {
	int row = image.size(), col = image[0].size();
	for (int i = 0; i < row; i ++) {
		for (int j = 0; j < col; j ++) {
			image[i][j] = image[i][j] > thresh;
		}
	}
	return image;
}

//	Cau d
int main() {
	vector<vector<int>> I;

	cout << "* Nhap ma tran so lieu anh so I:\n";
	I = nhapMaTran();

	cout << "* Anh so I vua nhap duoc la:\n";
	xuatMaTran(I);

	vector<vector<int>> laplace =
		{{0, -1, 0},
		 {-1, 4, -1},
		 {0, -1, 0}};
	cout << "* Anh sau khi tang cuong voi bo loc Laplace:\n";
	xuatMaTran(tangCuongAnh(I, laplace));

	int thresh;
	cout << "* Nhap nguong muc xam de bien doi anh nhi phan: ";
	cin >> thresh;
	cout << "* Anh sau khi da bien doi nhi phan voi nguong muc xam " << thresh << ":\n";
	xuatMaTran(anhNhiPhan(I, thresh));
	return 0;
}
//	Sample input:
//	6 6
//	0 0 0 0 0 0
//	0 9 9 9 9 0
//	0 9 9 9 9 0
//	0 9 9 9 9 0
//	0 9 9 9 9 0
//	0 0 0 0 0 0
//
//	8