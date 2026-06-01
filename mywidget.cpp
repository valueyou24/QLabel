#include "mywidget.h"
#include "ui_mywidget.h"

#include<QDateTime>
#include<QMovie>

MyWidget::MyWidget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::MyWidget)
{
    ui->setupUi(this);
    this->setWindowTitle("QT | 第二章 常用控件 | 2.3 标签QLabel");

    //1.对齐
    ui->labelFont->setText("2026-06-01 15:34:22");

    btnGroupAlignment = new QButtonGroup(this);
    btnGroupAlignment->addButton(ui->radioAlignLeft,0);
    btnGroupAlignment->addButton(ui->radioAlignCenter,1);
    btnGroupAlignment->addButton(ui->radioAlignRight,2);

    connect(btnGroupAlignment,&QButtonGroup::idClicked,this,&MyWidget::onBtnGroupAlignmentClicked);
    ui->radioAlignCenter->clicked();//模拟鼠标点击


    //字体
    connect(ui->checkBoxBold,&QCheckBox::clicked,this,&MyWidget::onCheckFontClicked);
    connect(ui->checkBoxItalic,&QCheckBox::clicked,this,&MyWidget::onCheckFontClicked);
    connect(ui->checkBoxUnderline,&QCheckBox::clicked,this,&MyWidget::onCheckFontClicked);

    //定时器
    timer = new QTimer();
    connect(timer,&QTimer::timeout,this,&MyWidget::onTimeOut);
    timer->start(500);


    //文本换行
    ui->labelWordWrap->setWordWrap(true);
    ui->labelWordWrap->setText( "Qt is a powerful and versatile cross-platform application and UI framework that enables developers to create sophisticated and responsive graphical "
                               "user interfaces (GUIs) for desktop, mobile, and embedded systems.");



    //加载静态图片
    ui->labelPicture1->setScaledContents(true);
    ui->labelPicture2->setScaledContents(true);
    ui->labelPicture3->setScaledContents(true);
    ui->labelPicture4->setScaledContents(true);
    QPixmap pix1,pix2,pix3,pix4;
    pix1.load(":/res/apple.png");
    pix2.load(":/res/orange.png");
    pix3.load(":/res/strawberry.png");
    pix4.load(":/res/watermelon.png");
    ui->labelPicture1->setPixmap(pix1);
    ui->labelPicture2->setPixmap(pix2);
    ui->labelPicture3->setPixmap(pix3);
    ui->labelPicture4->setPixmap(pix4);

    //加载动态图片
    ui->labelGif1->setScaledContents(true);
    ui->labelGif2->setScaledContents(true);
    ui->labelGif3->setScaledContents(true);
    ui->labelGif4->setScaledContents(true);

    QMovie* movie = new QMovie(":/res/gif1.gif");
    ui->labelGif1->setMovie(movie);
    movie->start();

    QMovie* movie2 = new QMovie(":/res/gif2.gif");
    ui->labelGif2->setMovie(movie2);
    movie2->start();

    QMovie* movie3 = new QMovie(":/res/gif3.gif");
    ui->labelGif3->setMovie(movie3);
    movie3->start();

    QMovie* movie4 = new QMovie(":/res/gif4.gif");
    ui->labelGif4->setMovie(movie4);
    movie4->start();

}

MyWidget::~MyWidget()
{
    delete ui;
}

void MyWidget::onBtnGroupAlignmentClicked(int id)
{
    if(id == 0)
    {
        ui->labelFont->setAlignment(Qt::AlignLeft);
    }
    else if(id == 1)
    {
        ui->labelFont->setAlignment(Qt::AlignCenter);
    }
    else if(id == 2)
    {
        ui->labelFont->setAlignment(Qt::AlignRight);
    }
}

void MyWidget::onCheckFontClicked(bool checked)
{
    QFont font = ui->labelFont->font();

    font.setBold(ui->checkBoxBold->isChecked());
    font.setItalic(ui->checkBoxItalic->isChecked());
    font.setUnderline(ui->checkBoxUnderline->isChecked());

    ui->labelFont->setFont(font);
}

void MyWidget::onTimeOut()
{
    //获取当前时间
    QDateTime currentTime = QDateTime::currentDateTime();

    //将当前时间转换为字符串
    QString timeString = currentTime.toString("yyyy-MM-dd hh:mm:ss");

    //显示

    ui->labelFont->setText(timeString);
}

void MyWidget::on_pushButtonDisableWrap_clicked()
{
    ui->labelWordWrap->setWordWrap(false);
}


void MyWidget::on_pushButtonEnableWrap_clicked()
{
    ui->labelWordWrap->setWordWrap(true);
}

