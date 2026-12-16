
class Solution {
public:
    string capitalizeTitle(string title) {
        int start = 0;
        for(int i = 0; i <= title.length(); i++) {
            if(title[i] == ' ' || i == title.length()) {
                int len = i - start;

                if(len <= 2) {
                    for(int j = start; j < i; j++) {
                        title[j] = tolower(title[j]);
                    }
                }
                else {
                    title[start] = toupper(title[start]);

                    for(int j = start + 1; j < i; j++) {
                        title[j] = tolower(title[j]);
                    }
                }
                start = i + 1;
            }
        }
        return title;
    }
};
