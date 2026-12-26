// Brute force approach:
class Solution {
public:
    
    string intToRoman(int num) {
        int tempNum = num;
        string ans;
        while(tempNum > 0){
            if(tempNum >= 1000){
                ans += "M";
                tempNum -= 1000;
            }
            else if(tempNum >= 900){
                ans += "CM";
                tempNum -= 900;
            }
            else if(tempNum >= 500){
                ans += "D";
                tempNum -= 500;
            }
            else if(tempNum >= 400){
                ans += "CD";
                tempNum -= 400;
            }
            else if(tempNum >= 100){
                ans += "C";
                tempNum -= 100;
            }
            else if(tempNum >= 90){
                ans += "XC";
                tempNum -= 90;
            }
            else if(tempNum >= 50){
                ans += "L";
                tempNum -= 50;
            }
            else if(tempNum >= 40){
                ans += "XL";
                tempNum -= 40;
            }
            else if(tempNum >= 10){
                ans += "X";
                tempNum -= 10;
            }
            else if(tempNum >= 9){
                ans += "IX";
                tempNum -= 9;
            }
            else if(tempNum >= 5){
                ans += "V";
                tempNum -= 5;
            }
            else if(tempNum >= 4){
                ans += "IV";
                tempNum -= 4;
            }
            else {
                ans += "I";
                tempNum -= 1;
            }
        }
        return ans;
    }
};