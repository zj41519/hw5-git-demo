#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double weight, height;
    cout << "请输入体重(kg) 和身高(m): ";
    cin >> weight >> height;
    double bmi = weight / (height * height);
    cout << fixed << setprecision(2) << "BMI = " << bmi << endl;
    if (bmi < 18.5) cout << "偏瘦" << endl;
    else if (bmi < 24.0) cout << "正常" << endl;
    else cout << "偏重" << endl;
    return 0;
}
