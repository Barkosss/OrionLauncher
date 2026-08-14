#include <QApplication>
#include <QIcon>
#include <QDir>

int main(int argc, char *argv[]) {
    QApplication app(argc, argv);
    app.setApplicationName("MultiServer Launcher");
    app.setOrganizationName("MSL");
    app.setApplicationVersion("0.0.1");
    app.setWindowIcon(QIcon(":/icons/app.png"));
    
    return app.exec();
}