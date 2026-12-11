#include <iostream>
using namespace std;

int main() {
    long long n,m,a;
    cin >> n >> m >> a;
     long long tilesAlongN, tilesAlongM;
      tilesAlongN = n/a;
      tilesAlongM = m/a;

      if (n%a != 0) tilesAlongN++;
      if (m%a != 0) tilesAlongM++;

      cout << tilesAlongM*tilesAlongN << endl;
      return 0;
}