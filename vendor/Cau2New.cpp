#include <iostream>
using namespace std;

int** nhapMaTran(int dong, int cot) {
	int** matran = new int*[dong];
	cout << "Nhap ma tran: ";
	for (int i = 0; i < dong; i ++) {
		matran[i] = new int[cot];
		for (int j = 0; j < cot; j ++) {
			cin >> matran[i][j];
		}
	}
	return matran;
}

void xuatMaTran(int** matran, int dong, int cot) {
	for (int i = 0; i < dong; i ++) {
		for (int j = 0; j < cot; j ++) {
			cout << matran[i][j] << ' ';
		}
		cout << '\n';
	}
}

int** anhAmBan(int** anh, int dong, int cot) {
	for (int i = 0; i < dong; i ++) {
		for (int j = 0; j < cot; j ++) {
			anh[i][j] = 256 - 1 - anh[i][j];
		}
	}
	return anh;
}

int** tangCuongAnh(int** anh, int dong, int cot, int** boLoc, int dongBoLoc, int cotBoLoc) {
	int midX = dongBoLoc / 2, midY = cotBoLoc / 2;
	int** ketQua = new int*[dong]();
	for (int i = 0; i < dong; i ++) {
		ketQua[i] = new int[cot]();
		for (int j = 0; j < cot; j ++) {
			for (int x = i - midX; x <= i + midX; x ++) {
				for (int y = j - midY; y <= j + midY; y ++) {
					if (x < 0 || x >= dong || y < 0 || y >= cot) {
						continue;
					}
					ketQua[i][j] += anh[x][y] * boLoc[x - i + midX][y - j + midY];
				}
			}
		}
	}
	return ketQua;
}

int** anhNhiPhan(int** anh, int dong, int cot, int nguong) {
	for (int i = 0; i < dong; i ++) {
		for (int j = 0; j < cot; j ++) {
			if (anh[i][j] > nguong) {
				anh[i][j] = 1;
			} else {
				anh[i][j] = 0;
			}
		}
	}
	return anh;
}

int main() {
	int** I;
	int dong, cot;
	cout << "Nhap kich thuoc ma tran anh (n, m): ";
	cin >> dong >> cot;
	cout << "Nhap ma tran so lieu anh so I:\n";
	I = nhapMaTran(dong, cot);
	cout << "Anh so I vua nhap duoc la:\n";
	xuatMaTran(I, dong, cot);
	int** boLocLaplace;
	int dongBoLoc, cotBoLoc;
	cout << "Nhap kich thuoc bo loc (n, m): ";
	cin >> dongBoLoc >> cotBoLoc;
	cout << "Nhap bo loc Laplace:\n";
	boLocLaplace = nhapMaTran(dongBoLoc, cotBoLoc);
	cout << "Anh sau khi tang cuong voi bo loc Laplace:\n";
	xuatMaTran(tangCuongAnh(I, dong, cot, boLocLaplace, dongBoLoc, cotBoLoc), dong, cot);
	int thresh;
	cout << "Nhap nguong muc xam de bien doi anh nhi phan: ";
	cin >> thresh;
	cout << "Anh sau khi da bien doi nhi phan voi nguong muc xam " << thresh << ":\n";
	xuatMaTran(anhNhiPhan(I, dong, cot, thresh), dong, cot);
}