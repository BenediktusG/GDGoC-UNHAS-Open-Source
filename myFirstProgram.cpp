#include <bits/stdc++.h>

using namespace std;

int main() {
  string teks;
  cout << "Apakah kamu tertatik masuk GDGoc Unhas? (ya/tidak)" << endl;
  cin >> teks;
  if (teks == "ya") {
    cout << "Selamat Datang!";
  } else {
    while (true) {
      cout << "Dilarang Masuk!!" << endl;
    }
  }
}