// string Reverse(string str)
// {
//     string result = "";
// //     for (int i=str.Length - 1;i>=0;i--)
// //     {
// //         result+=str[i];
// //     }
// //     return result;
// // }
//
// Console.WriteLine(Reverse("world"));

// int yas = 30;
// void Artir(int number)
// {
//     number = number + 10;
// }
// Artir(yas);
// Console.WriteLine(yas);


// 1. Asan 
// Parametr olaraq string qəbul edən və sözdəki sait hərflərin sayını return edən metod yazın. Nümunə: Salam -> 2. 
// 2. Asan-Orta 
// Parametr olaraq string qəbul edən və söz palindromdursa true, əks halda false qaytaran metod yazın. 
// 3. Orta 
// Parametr olaraq int[] qəbul edən metod yazın. Massiv artan ardıcıllıqla düzülübsə true, əks halda false qaytarsın. 
// 4. Orta 
// Parametr olaraq int[] qəbul edən və massivdəki ikinci ən böyük elementi return edən metod yazın. Sort() istifadə etməyin. 
// 5. Çətin 
// bool AreArraysEqual(int[] array1, int[] array2) metodunu yazın. İki massiv tam eynidirsə true, əks halda false qaytarsın.
// Hazır metodlardan istifadə etmək olmaz.


// int SaitlerinSayiniTap(string soz)
// {
//     int counter = 0;
//     for (int i = 0; i < soz.Length; i++)
//     {
//         char letter=char.ToLower(soz[i]);
//         if (letter == 'a' || letter == 'e' || letter == 'i' || letter == 'o' || letter == 'u' || letter == 'ə' ||
//                letter == 'ı' || letter == 'ö' || letter == 'ü')
//         {
//          counter++;   
//         }
//         
//     }
//     return counter;
// }
// Console.WriteLine(SaitlerinSayiniTap(Console.ReadLine()));

using Microsoft.Win32.SafeHandles;

// bool Polindromdursa(string soz)
// {
//     soz=soz.ToLower();
//     for (int i = 0; i < soz.Length / 2; i++)
//     {
//         if (soz[i] == soz[soz.Length - i - 1])
//         {
//             return true;
//         }
//     }
//     return false;
// }
// Console.WriteLine(Polindromdursa(Console.ReadLine())); 

// bool ArtanSiradirsa(int[] massiv)
// {
//     for (int i = 0; i < massiv.Length - 1; i++)
//     {
//         if (massiv[i] < massiv[i + 1])
//         {
//             return true;
//         }
//     }
//     return false;
// }
//     int[] arr={9,7,6,5,4,3,2};
//
// Console.WriteLine(ArtanSiradirsa(arr));



// bool AreArraysEqual(int[] array1, int[] array2)
// {
//     if (array1.Length != array2.Length)
//     {
//         return false;
//     }
//
//     for (int i = 0; i < array1.Length; i++)
//     {
//         if (array1[i] != array2[i])
//         {
//             return false;
//         }
//     }
//     return true;
// }
//
// int[] array1 = { 1, 2, 3, 45, 56 };
// int[] array2 = { 1, 2, 3, 45 };
// Console.WriteLine(AreArraysEqual(array1, array2));

