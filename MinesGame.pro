QT += widgets
CONFIG += c++17
TEMPLATE = app
TARGET = MyQtApp

SOURCES += \
    src/StatusPanel.cpp \
    src/WelcomeWindow.cpp \
    src/main.cpp \
    src/mainwindow.cpp \

HEADERS += \
    include/StatusPanel.h \
    include/WelcomeWindow.h \
    include/mainwindow.h \

RESOURCES += \
    resources/resources.qrc

INCLUDEPATH += include

DISTFILES += \
    resources/WelcomeStyle.qss