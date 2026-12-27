#include "logger.h"

#include <QCoreApplication>
#include <QDateTime>
#include <QFile>
#include <QString>
#include <cstdio>

static QtMessageHandler previousHandler = nullptr;

static void writeToFile(QtMsgType type, const QMessageLogContext &context, const QString &message)
{
    const char *level = "DEBUG";
    switch (type) {
    case QtDebugMsg:    level = "DEBUG";    break;
    case QtInfoMsg:     level = "INFO";     break;
    case QtWarningMsg:  level = "WARNING";  break;
    case QtCriticalMsg: level = "CRITICAL"; break;
    case QtFatalMsg:    level = "FATAL";    break;
    }

    QFile file(QCoreApplication::applicationDirPath() + "/logfile.txt");
    if (file.open(QIODevice::WriteOnly | QIODevice::Append | QIODevice::Text)) {
        const QString line = QDateTime::currentDateTime().toString("yyyy-MM-dd HH:mm:ss")
                             + " [" + level + "] " + message + "\n";
        file.write(line.toUtf8());
    } else {
        fprintf(stderr, "Cannot open logfile.txt\n");
    }

    if (previousHandler)
        previousHandler(type, context, message);
}

void installLogger()
{
    previousHandler = qInstallMessageHandler(writeToFile);
}
