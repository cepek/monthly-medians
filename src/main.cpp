#include <iostream>
#include <fstream>
#include <string>
#include <unordered_set>
#include <list>
#include <vector>
#include <iomanip>
#include <map>
#include <list>
#include <algorithm>
#include <fstream>

using std::cout;
using std::endl;
using std::ifstream;
using std::string;
using std::unordered_set;
using std::vector;
using std::map;
using std::sort;
using std::list;
using std::cerr;

double median(vector<double> v)
{
    if (v.empty()) return -1;

    std::sort(v.begin(), v.end());

    int size = v.size();
    double m;

    if (size % 2 == 0) m = (v[size/2-1] + v[size/2])/2;
    else               m =  v[size/2];

    return m;
}

int main(int argc, char** input)
{
    if (argc != 2) {
        std::cerr << "No input file given!\n\n";
        std::cerr << "Usage: vaha input_data_file\n";
        return 0;
    }

    const list<string> months {"I",   "II",   "III", "IV", "V",  "VI",
                               "VII", "VIII", "IX",  "X",  "XI", "XII"};

    map<string, vector<double>> values;

    std::ifstream data(input[1]);
    if (data.fail()) {
      cerr << "Error opening file: " << input[1]
           << std::endl;
      return 1;
    }

    string   month, s;
    while (data >> s)
    {
        auto tmonth = std::find(months.begin(), months.end(), s);

        if (tmonth != months.end()) {
            month = s;
        }
        else {
            values[month].push_back(std::stod(s));
        }
    }

    for (const string& month : months)
    {
        if (values[month].empty()) continue;

        cout << std::left  << std::setw(6) << month << std::right
             << std::fixed << std::setprecision(2)
             << median(values[month]) << " : " << std::setprecision(1);
        for (double p : values[month]) cout << p << " ";
        cout << endl;
    }
}
