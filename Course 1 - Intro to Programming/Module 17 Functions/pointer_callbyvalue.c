#include<stdio.h>
void fun(int x) // ফাংশন x কে রিসিভ করছে প্যারামিটার হিসেবে। 
{
    x = 100;    // x এর ভেলু চেঞ্জ করে ১০০ করে দেওয়া হচ্ছে।
}
int main()
{
    int x = 10; // শুরুতে x এর মধ্যে ১০ রাখা হলো 
    fun(x); // তারপর এই x টিকে ফাংশনের মধ্যে পাস করে দেওয়া হলো। 
    printf("%d\n",x); // x এর ভেলু প্রিন্ট করা হচ্ছে। 
}

// 2

#include<stdio.h>
void fun(int x)
{
printf("fun er x er address: %p\n",&x);// ফাংশনের ভিতর x এর এড্রেস প্রিন্ট করা হচ্ছে।
}
int main()
{
int x = 10;
fun(x);
printf("main er x er address: %p\n",&x); // মেইন ফাংশনের ভিতর x এর এড্রেস প্রিন্ট করা হচ্ছে।
}

// different address will be printed
