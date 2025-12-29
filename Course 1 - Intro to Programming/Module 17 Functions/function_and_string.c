#include<stdio.h>
#include<string.h>
void func(char s[]) // প্যারামিটার হিসেবে স্ট্রিং নিচ্ছি
{
    int sz = strlen(s); // স্ট্রিং এর লেন্থ বের করা হচ্ছে।
    printf("%d",sz); // লেন্থ প্রিন্ট করা হচ্ছে।
}
int main()
{
    char s[10] = "Hello";
    func(s); // ফাংশনে স্ট্রিং পাস করে দেওয়া হচ্ছে।
}
