class Solution {
public:
    const vector<string> underTwenty = {
        "", "One", "Two", "Three", "Four", "Five", "Six", "Seven",
        "Eight", "Nine", "Ten", "Eleven", "Twelve", "Thirteen",
        "Fourteen", "Fifteen", "Sixteen", "Seventeen", "Eighteen", "Nineteen"
    };
    const vector<string> tens = {
        "", "", "Twenty", "Thirty", "Forty",
        "Fifty", "Sixty", "Seventy", "Eighty", "Ninety"
    };

    string numberToWords(int num)
    {
       if (num == 0) {
            return "Zero";
        }
        return convert(num);
    }

    string convert(int n) {
        if (n < 20)
        {
            return underTwenty[n];
        }
        else if (n < 100)
        {
            int rem = n % 10;
            return tens[n / 10] + (rem > 0 ? " " + underTwenty[rem] : "");
        }
        else if (n < 1000)
        {
            int rem = n % 100;
            return underTwenty[n / 100] + " Hundred" + (rem > 0 ? " " + convert(rem) : "");
        }
        else if (n < 1000000)
        {
            int rem = n % 1000;
            return convert(n / 1000) + " Thousand" + (rem > 0 ? " " + convert(rem) : "");
        }
        else if (n < 1000000000)
        {
            int rem = n % 1000000;
            return convert(n / 1000000) + " Million" + (rem > 0 ? " " + convert(rem) : "");
        }
        else
        {
            int rem = n % 1000000000;
            return convert(n / 1000000000) + " Billion" + (rem > 0 ? " " + convert(rem) : "");
        }
    }
};
