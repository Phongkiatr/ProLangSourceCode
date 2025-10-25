// See https://aka.ms/new-console-template for more information
int a = 5, b = 6;
swap(ref a,ref b);
Console.WriteLine("a = {0}, b = {1}", a, b);
static void swap<Type> (ref Type num1, ref Type num2)
{
    Type temp;
    temp = num1;
    num1 = num2;
    num2 = temp;
}  
