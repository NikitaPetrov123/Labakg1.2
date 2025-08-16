#ifndef IMAGEPROCESSOR_H
#define IMAGEPROCESSOR_H

#include <vector>// Подключение библиотеки для работы с динамическими массивами (векторы)
#include <string>// Подключение библиотеки для работы со строками

class ImageProcessor {// Объявление класса ImageProcessor, который будет обрабатывать изображения
public:
    ImageProcessor(const std:: string& filename);// Конструктор класса, принимающий имя файла изображения в качестве аргумента
    void applyLaplacian();// Метод для применения фильтра Лапласа к изображению
    void applyRoberts();// Метод для применения фильтра Робертса к изображению
    void applySobel();// Метод для применения фильтра Собеля к изображению
    void saveImage(const std::string& outputFilename);// Метод для сохранения обработанного изображения в файл

private:// Двумерный вектор для хранения пикселей изображения в виде матрицы
    std::vector<std::vector<int>> image; 
    int width, height;// Переменные для хранения ширины и высоты изображения

    void loadImage(const std::string& filename);// Приватный метод для загрузки изображения из файла
    void allocateMemory(int w, int h);// Приватный метод для выделения памяти под изображение заданных размеров
};

#endif // IMAGEPROCESSOR_H
