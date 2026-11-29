
class Solution {
public:
    bool isLeap(int year) {
        return (year % 400 == 0 ||
               (year % 4 == 0 && year % 100 != 0));
    }

    int countDays(string date) {
        int days[] = {31,28,31,30,31,30,
                      31,31,30,31,30,31};

        int y = stoi(date.substr(0,4));
        int m = stoi(date.substr(5,2));
        int d = stoi(date.substr(8,2));

        int total = 365 * (y - 1);

        total += (y - 1) / 4 - (y - 1) / 100
                 + (y - 1) / 400;

        for(int i = 0; i < m - 1; i++) {
            total += days[i];
        }

        if(m > 2 && isLeap(y)) {
            total++;
        }

        total += d;

        return total;
    }

    int daysBetweenDates(string date1, string date2) {
        return abs(countDays(date1) - countDays(date2));
    }
};
