#ifndef MYWIDGET_H
#define MYWIDGET_H

#include <QWidget>
#include<QButtonGroup>
#include<QTimer>

QT_BEGIN_NAMESPACE
namespace Ui {
class MyWidget;
}
QT_END_NAMESPACE

class MyWidget : public QWidget
{
    Q_OBJECT

public:
    MyWidget(QWidget *parent = nullptr);
    ~MyWidget();


private slots:
    //字体设置
    void onBtnGroupAlignmentClicked(int id);
    void onCheckFontClicked(bool checked);

    void onTimeOut();

    //文本换行
    void on_pushButtonDisableWrap_clicked();
    void on_pushButtonEnableWrap_clicked();

private:
    Ui::MyWidget *ui;

    QButtonGroup* btnGroupAlignment;

    QTimer* timer;

};
#endif // MYWIDGET_H
