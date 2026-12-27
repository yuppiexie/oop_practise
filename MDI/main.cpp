#include "logger.h"
#include "mainwindow.h"

#include <QApplication>
#include <QDebug>
#include <exception>

int main(int argc, char *argv[])
{
    QApplication app(argc, argv);
    installLogger();

    try {
        MainWindow window;
        window.show();
        return app.exec();
    } catch (const std::exception &e) {
        qFatal("Критичний виняток: %s", e.what());
    } catch (...) {
        qFatal("Невідомий виняток");
    }
    return 1;
}
