class Solution {
public:

    string encode(vector<string>& strs) {
        //create a string
        std::string res;
        for(const string& s : strs){
            // get the length of the current s in str
            res.append(to_string(s.size()));
            // append a # to seperate string length and string
            res.push_back('#');
            // append string 
            res.append(s);
        }
         //return composite string
        std::cout << res << std::endl;
        return res;
    }

    vector<string> decode(string s) {
        //vector of strings
        std::vector<string> res;
        int i = 0;
        //loop over length of composite string
        while(i < s.size()){
            //loop over chars until hash is found
           int j = i;
            while(s[j] != '#'){
                j++;
            }
            //save value at index prior to hash as length
            int length = stoi(s.substr(i,j-i));
            //current hash position
            i = j + 1;
            //final letter in encoded string
            j = i + length;
            std::string decoded = s.substr(i,length);
            res.push_back(decoded);
            i = j;
        }
        return res;

    }
};
