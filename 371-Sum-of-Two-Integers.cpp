class Solution {
public:
    int getSum(int a, int b) {
        int c = 0;
        bool f = false;

        for(int i = 0; i < 32; i++) {
            bool bit = false;

            if(f) {
                bit = true;
                f = false;
            }

            if(bit) {
                if((a & (1 << i)) && (b & (1 << i))) {
                    f = true;
                    bit = true;
                }
                else if((a & (1 << i)) || (b & (1 << i))) {
                    f = true;
                    bit = false;
                }
            }
            else {
                if((a & (1 << i)) && (b & (1 << i))) {
                    f = true;
                    bit = false;
                }
                else if((a & (1 << i)) || (b & (1 << i))) {
                    bit = true;
                }
            }

            if(bit) c |= (1 << i);
        }

        return c;
    }
};