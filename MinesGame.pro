QT += widgets
CONFIG += c++17
TEMPLATE = app
TARGET = MyQtApp

SOURCES += \
    src/WelcomeWindow.cpp \
    src/main.cpp \
    src/mainwindow.cpp \

HEADERS += \
    include/WelcomeWindow.h \
    include/mainwindow.h \

RESOURCES += \
    resources/resources.qrc

INCLUDEPATH += include