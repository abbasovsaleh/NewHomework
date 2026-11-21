// Console.Write("Eded daxil edin: ");
// string input = Console.ReadLine();
// if (!int.TryParse(input, out int number))
// {
//     Console.WriteLine("Invalid input");
//     return;
// }
// int sum=0;
// for (int i = 0; i <= number; i++)
// {
//     sum += i;
// }
// Console.WriteLine($"Sum: {sum}");


// for (int i = 1; i < 10; i++)
// {
//     for (int j = 1; j<10; j++)
//     {
//         Console.Write($"{i}*{j}={i * j}");
//         Console.WriteLine();
//     }
// }

// Console.Write("Enter a number: ");
// string input = Console.ReadLine();
// Console.Write("Enter a number: ");
// string input2 = Console.ReadLine();
// Console.Write("Enter a number: ");
// string input3 = Console.ReadLine();
// if (int.TryParse(input, out int number1) && int.TryParse(input2, out int number2) &&
//     int.TryParse(input3, out int number3))
// {
//     if (number1 < number2 + number3 && number2<number1+number3 && number3<number1+number2)
//     {
//         if (number1 == number2 && number2 == number3)
//         {
//             Console.WriteLine("Beraber terefli ucbucaqdir.");
//         }
//         else if (number1 == number2 || number1 == number3 || number2 == number3)
//         {
//             Console.WriteLine("Beraber yanli ucbucaqdir.");
//         }
//         else
//         {
//             Console.WriteLine("Muxtelif terefli ucbucaqdir.");
//         }
//     }
//     else
//     {
//         Console.WriteLine("Bele ucbucaq qurmaq mumkun deyil.");
//     }
// }
// else
// {
//     Console.WriteLine("Invalid Input");
// }


// Console.Write("Enter your age: ");
// string input=Console.ReadLine();
// if (!int.TryParse(input, out int age))
// {
//     Console.WriteLine("Invalid input!");
//     return;
// }
//
// if (age < 0 || age > 120)
// {
//     Console.Write("Sehv yas daxil etmisiniz");
// }
// else if (age>=0 && age <= 6)
// {
//     Console.Write("Giris pulsuzdur.");
// }
// else if (age >= 7 && age <= 17)
// {
//     Console.Write("Bilet qiymeti 5 azndir.");
// }
// else if (age >= 18 && age <= 60)
// {
//     Console.Write("Bilet qiymeti 10 azndir.");
// }
// else if (age > 60)
// {
//     Console.Write("Bilet qiymeti 7 azndir.");
// }
// else
// {
//     Console.WriteLine("Xeta");
// }


// Console.Write("Tam eded daxil edin: ");
// string input = Console.ReadLine();
// if (!int.TryParse(input, out int number))
// {
//     Console.WriteLine("Invalid input");
//     return;
// }
// int sum = 0;
// while (number > 0)
// {
//     sum += number % 10;
//     number /= 10;
// }
// Console.WriteLine($"Reqemlerin cemi: {sum}");


//  Console.Write("Tam eded daxil edin: ");
// string input = Console.ReadLine();
// if (!int.TryParse(input, out int number))
// {
//     Console.WriteLine("Invalid input");
//     return;
// }
