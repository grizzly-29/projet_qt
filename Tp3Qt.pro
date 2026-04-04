QT += widgets

CONFIG += c++17
QMAKE_CXXFLAGS += -g

SOURCES += \
    main.cpp \
    FenetrePrincipale.cpp \
    LoginDialog.cpp \
    ScenePlan.cpp

HEADERS += \
    FenetrePrincipale.h \
    LoginDialog.h \
    GrandeVue.h \
    MiniVue.h \
    ScenePlan.h \
    model/BDD.h \
    model/Plan.h \
    model/Mur.h \
    model/Point.h

LIBS += model/libBDD.a
LIBS += -lmysqlcppconn