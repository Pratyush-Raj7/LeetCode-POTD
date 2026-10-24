class Solution {
public:
    int toDay(string date) {
        vector<int> days = {31, 28, 31, 30, 31, 30,31, 31, 30, 31, 30, 31};
        int month = stoi(date.substr(0, 2));
        int day = stoi(date.substr(3, 2));

        for (int i = 0; i < month - 1; i++) {
            day += days[i];
        }
        return day;
    }

    int countDaysTogether(string arriveAlice, string leaveAlice, string arriveBob, string leaveBob) {
        int a1 = toDay(arriveAlice);
        int a2 = toDay(leaveAlice);
        int b1 = toDay(arriveBob);
        int b2 = toDay(leaveBob);

        int ans = 0;

        for (int day = 1; day <= 365; day++) {
            if (day >= a1 && day <= a2 && day >= b1 && day <= b2) {
                ans++;
            }
        }
        return ans;
    }
};
