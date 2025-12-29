#include<stdio.h>
int main()
{
    int a[5] = {10,20,30,40,50};  // ৫ সাইজের একটি এরে ডিক্লেয়ার করা হয়েছে। 
    printf("0th index er address : %p\n",&a[0]);  // ০ তম ইন্ডেক্সের এড্রেস প্রিন্ট করা হচ্ছে।
    printf("0th index er address : %p\n",a);  // ০ তম ইন্ডেক্সের এড্রেস প্রিন্ট করা হচ্ছে।
}
// array er naam ashole ekta pointer

#include<stdio.h>
int main()
{
int a[5] = {10,20,30,40,50};
printf("1st value = %d\n",*a);// প্রথম ভেলু (১০) প্রিন্ট হবে। 
printf("2nd value = %d\n",*(a+1)); // দ্বিতীয় ভেলু (২০) প্রিন্ট হবে।
}
