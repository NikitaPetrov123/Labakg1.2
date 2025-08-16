#include <iostream>
#include "ImageProcessor.h"
using namespace std;
int main() {
    setlocale(LC_ALL, "Russian");
    string inputFilename;// Объявление переменной inputFilename для хранения имени входного файла

    cout << "Введите имя входного файла: ";// Вывод сообщения на экран с просьбой ввести имя входного файла
    cin >> inputFilename;// Чтение введенного пользователем имени файла и сохранение его в переменной inputFilename
    
    ImageProcessor imgProcessor(inputFilename);
    // Создание объекта imgProcessor класса ImageProcessor и загрузка изображения из указанного файла

    imgProcessor.applyLaplacian();// Применение оператора Лапласа к загруженному изображению
    imgProcessor.saveImage("output_laplacian.pgm");// Сохранение обработанного изображения

    imgProcessor.applyRoberts();// Применение оператора Робертса к загруженному изображению
    imgProcessor.saveImage("output_roberts.pgm");//Сохранение изображения

    imgProcessor.applySobel(); // Применение оператора Собеля к загруженному изображению
    imgProcessor.saveImage("output_sobel.pgm");//Сохранение изображения

    cout << "Обработка завершена. Изображения сохранены." <<endl;

    return 0;
}
