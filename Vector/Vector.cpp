
//1. Створити статичний массив з вашими  оцінками
//2. Створити вектор і загнати у нього цей статичний масив оцінок
//3. Додати в кінець ще оцінку за екзамен
//4. Вставити в початок вектору массив оцінок за тести
//5. Вивести на екран трьома способами : через[] / at() / iterator

#include <iostream>
#include <vector>
using namespace std;

int main()
{

    const int size = 10;
    int scores[size] = { 12,1,9,10,8,7,12,12,11,9 };
    const int sz = 7;
    int test[sz] = { 10,9,11,12,12,11,10 };
    vector<int>vec(scores, scores + 10);
    vec.push_back(12);
    //iterator output
    ostream_iterator<int> out(cout, " ");
    cout << "iterator \n";
    cout << "Scores: ";
    copy(vec.begin(), vec.end(), out);
    cout << endl;
    cout << "Exam score: " << vec.at(10);
    //4. Вставити в початок вектору массив оцінок за тести
    for (int i = 0; i < sz; i++) {
        vec.insert(vec.begin() + i, test[i]);
    }
    cout << endl;
    //5. Вивести на екран трьома способами : через[] / at() / iterator
    cout << "at()\n";
    cout << "Test: ";
    for (int i = 0; i < sz; i++) {
        cout << vec.at(i) << " ";
    }
    cout << endl;

    cout << "vec[]" << endl;
    cout << "All scores: ";
    for (int i = 0; i < sz + size + 1; i++) {
        cout << vec[i] << " ";
    }
    cout << endl;
    cout << "iterator it" << endl;
    cout << "All scores: ";
    vector<int>::iterator it;
    for (it = vec.begin(); it < vec.end(); it++) {// -> i<vec.size()
        cout << *it << " ";
    }
}

