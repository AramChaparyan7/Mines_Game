QT += widgets
CONFIG += c++17
TEMPLATE = app
TARGET = MyQtApp

SOURCES += \
    src/AppManager.cpp \
    src/boardwidget.cpp \
    src/cell.cpp \
    src/StatusPanel.cpp \
    src/WelcomeWindow.cpp \
    src/main.cpp \
    src/mainwindow.cpp \

HEADERS += \
    include/AppManager.h \
    include/StatusPanel.h \
    include/WelcomeWindow.h \
    include/boardwidget.h \
    include/cell.h \
    include/mainwindow.h \

RESOURCES += \
    resources/resources.qrc

INCLUDEPATH += include

DISTFILES += \
    resources/Game.qss \
    resources/MainWindowStyle.qss \
    resources/WelcomeStyle.qss
