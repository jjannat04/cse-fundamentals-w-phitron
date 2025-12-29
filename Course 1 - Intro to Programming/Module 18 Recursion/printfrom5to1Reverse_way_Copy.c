#include<stdio.h>

void fun(int i) {
    // বেস কেস: যদি i এর মান 6 এর সমান হয়
    if(i == 6)
        return;

    // পরবর্তী সংখ্যার জন্য রিকার্সিভ কল
    fun(i + 1);

    // এই সময় প্রিন্ট করা হবে
    printf("%d\n", i);
}

int main() {
    // প্রথম সংখ্যা হিসেবে ১ পাস করানো
    fun(1);

    return 0;
}
