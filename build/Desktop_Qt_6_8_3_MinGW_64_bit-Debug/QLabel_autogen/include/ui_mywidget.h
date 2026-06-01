/********************************************************************************
** Form generated from reading UI file 'mywidget.ui'
**
** Created by: Qt User Interface Compiler version 6.8.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MYWIDGET_H
#define UI_MYWIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QFrame>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QRadioButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MyWidget
{
public:
    QVBoxLayout *verticalLayout_9;
    QVBoxLayout *verticalLayout_3;
    QLabel *label;
    QFrame *frame;
    QVBoxLayout *verticalLayout_2;
    QVBoxLayout *verticalLayout;
    QLabel *labelFont;
    QGridLayout *gridLayout;
    QCheckBox *checkBoxUnderline;
    QCheckBox *checkBoxBold;
    QLabel *label_3;
    QLabel *label_4;
    QCheckBox *checkBoxItalic;
    QRadioButton *radioAlignLeft;
    QRadioButton *radioAlignRight;
    QRadioButton *radioAlignCenter;
    QSpacerItem *horizontalSpacer;
    QVBoxLayout *verticalLayout_4;
    QLabel *label_5;
    QFrame *frame_2;
    QVBoxLayout *verticalLayout_6;
    QVBoxLayout *verticalLayout_5;
    QLabel *labelWordWrap;
    QHBoxLayout *horizontalLayout;
    QPushButton *pushButtonDisableWrap;
    QPushButton *pushButtonEnableWrap;
    QVBoxLayout *verticalLayout_7;
    QLabel *label_7;
    QFrame *frame_3;
    QHBoxLayout *horizontalLayout_2;
    QLabel *labelPicture1;
    QLabel *labelPicture2;
    QLabel *labelPicture3;
    QLabel *labelPicture4;
    QVBoxLayout *verticalLayout_8;
    QLabel *label_12;
    QFrame *frame_4;
    QHBoxLayout *horizontalLayout_3;
    QLabel *labelGif1;
    QLabel *labelGif2;
    QLabel *labelGif3;
    QLabel *labelGif4;
    QSpacerItem *verticalSpacer;

    void setupUi(QWidget *MyWidget)
    {
        if (MyWidget->objectName().isEmpty())
            MyWidget->setObjectName("MyWidget");
        MyWidget->resize(860, 809);
        QFont font;
        font.setPointSize(12);
        MyWidget->setFont(font);
        verticalLayout_9 = new QVBoxLayout(MyWidget);
        verticalLayout_9->setSpacing(15);
        verticalLayout_9->setObjectName("verticalLayout_9");
        verticalLayout_3 = new QVBoxLayout();
        verticalLayout_3->setSpacing(0);
        verticalLayout_3->setObjectName("verticalLayout_3");
        label = new QLabel(MyWidget);
        label->setObjectName("label");
        QFont font1;
        font1.setPointSize(14);
        font1.setBold(true);
        label->setFont(font1);

        verticalLayout_3->addWidget(label);

        frame = new QFrame(MyWidget);
        frame->setObjectName("frame");
        frame->setFrameShape(QFrame::Shape::Box);
        frame->setFrameShadow(QFrame::Shadow::Raised);
        verticalLayout_2 = new QVBoxLayout(frame);
        verticalLayout_2->setObjectName("verticalLayout_2");
        verticalLayout = new QVBoxLayout();
        verticalLayout->setObjectName("verticalLayout");
        labelFont = new QLabel(frame);
        labelFont->setObjectName("labelFont");
        QFont font2;
        font2.setPointSize(16);
        font2.setBold(false);
        labelFont->setFont(font2);
        labelFont->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 0, 0);"));

        verticalLayout->addWidget(labelFont);

        gridLayout = new QGridLayout();
        gridLayout->setObjectName("gridLayout");
        checkBoxUnderline = new QCheckBox(frame);
        checkBoxUnderline->setObjectName("checkBoxUnderline");

        gridLayout->addWidget(checkBoxUnderline, 1, 3, 1, 1);

        checkBoxBold = new QCheckBox(frame);
        checkBoxBold->setObjectName("checkBoxBold");

        gridLayout->addWidget(checkBoxBold, 1, 1, 1, 1);

        label_3 = new QLabel(frame);
        label_3->setObjectName("label_3");

        gridLayout->addWidget(label_3, 0, 0, 1, 1);

        label_4 = new QLabel(frame);
        label_4->setObjectName("label_4");

        gridLayout->addWidget(label_4, 1, 0, 1, 1);

        checkBoxItalic = new QCheckBox(frame);
        checkBoxItalic->setObjectName("checkBoxItalic");

        gridLayout->addWidget(checkBoxItalic, 1, 2, 1, 1);

        radioAlignLeft = new QRadioButton(frame);
        radioAlignLeft->setObjectName("radioAlignLeft");

        gridLayout->addWidget(radioAlignLeft, 0, 1, 1, 1);

        radioAlignRight = new QRadioButton(frame);
        radioAlignRight->setObjectName("radioAlignRight");

        gridLayout->addWidget(radioAlignRight, 0, 3, 1, 1);

        radioAlignCenter = new QRadioButton(frame);
        radioAlignCenter->setObjectName("radioAlignCenter");

        gridLayout->addWidget(radioAlignCenter, 0, 2, 1, 1);

        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        gridLayout->addItem(horizontalSpacer, 0, 4, 1, 1);


        verticalLayout->addLayout(gridLayout);


        verticalLayout_2->addLayout(verticalLayout);


        verticalLayout_3->addWidget(frame);


        verticalLayout_9->addLayout(verticalLayout_3);

        verticalLayout_4 = new QVBoxLayout();
        verticalLayout_4->setSpacing(0);
        verticalLayout_4->setObjectName("verticalLayout_4");
        label_5 = new QLabel(MyWidget);
        label_5->setObjectName("label_5");
        label_5->setFont(font1);

        verticalLayout_4->addWidget(label_5);

        frame_2 = new QFrame(MyWidget);
        frame_2->setObjectName("frame_2");
        frame_2->setFrameShape(QFrame::Shape::Box);
        frame_2->setFrameShadow(QFrame::Shadow::Raised);
        verticalLayout_6 = new QVBoxLayout(frame_2);
        verticalLayout_6->setObjectName("verticalLayout_6");
        verticalLayout_5 = new QVBoxLayout();
        verticalLayout_5->setObjectName("verticalLayout_5");
        labelWordWrap = new QLabel(frame_2);
        labelWordWrap->setObjectName("labelWordWrap");
        QFont font3;
        font3.setPointSize(16);
        labelWordWrap->setFont(font3);
        labelWordWrap->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 0);"));

        verticalLayout_5->addWidget(labelWordWrap);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        pushButtonDisableWrap = new QPushButton(frame_2);
        pushButtonDisableWrap->setObjectName("pushButtonDisableWrap");

        horizontalLayout->addWidget(pushButtonDisableWrap);

        pushButtonEnableWrap = new QPushButton(frame_2);
        pushButtonEnableWrap->setObjectName("pushButtonEnableWrap");

        horizontalLayout->addWidget(pushButtonEnableWrap);


        verticalLayout_5->addLayout(horizontalLayout);


        verticalLayout_6->addLayout(verticalLayout_5);


        verticalLayout_4->addWidget(frame_2);


        verticalLayout_9->addLayout(verticalLayout_4);

        verticalLayout_7 = new QVBoxLayout();
        verticalLayout_7->setSpacing(0);
        verticalLayout_7->setObjectName("verticalLayout_7");
        label_7 = new QLabel(MyWidget);
        label_7->setObjectName("label_7");
        label_7->setFont(font1);

        verticalLayout_7->addWidget(label_7);

        frame_3 = new QFrame(MyWidget);
        frame_3->setObjectName("frame_3");
        frame_3->setStyleSheet(QString::fromUtf8("\n"
"QFrame{\n"
"background-color: rgb(255, 255, 255);\n"
"}\n"
"QLabel{\n"
"	background-color: rgb(81, 85, 83);\n"
"}"));
        frame_3->setFrameShape(QFrame::Shape::Box);
        frame_3->setFrameShadow(QFrame::Shadow::Raised);
        horizontalLayout_2 = new QHBoxLayout(frame_3);
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        labelPicture1 = new QLabel(frame_3);
        labelPicture1->setObjectName("labelPicture1");
        labelPicture1->setMinimumSize(QSize(200, 200));
        labelPicture1->setMaximumSize(QSize(200, 200));

        horizontalLayout_2->addWidget(labelPicture1);

        labelPicture2 = new QLabel(frame_3);
        labelPicture2->setObjectName("labelPicture2");
        labelPicture2->setMinimumSize(QSize(200, 200));
        labelPicture2->setMaximumSize(QSize(200, 200));

        horizontalLayout_2->addWidget(labelPicture2);

        labelPicture3 = new QLabel(frame_3);
        labelPicture3->setObjectName("labelPicture3");
        labelPicture3->setMinimumSize(QSize(200, 200));
        labelPicture3->setMaximumSize(QSize(200, 200));
        labelPicture3->setStyleSheet(QString::fromUtf8("background-color: rgb(81, 85, 83);"));

        horizontalLayout_2->addWidget(labelPicture3);

        labelPicture4 = new QLabel(frame_3);
        labelPicture4->setObjectName("labelPicture4");
        labelPicture4->setMinimumSize(QSize(200, 200));
        labelPicture4->setMaximumSize(QSize(200, 200));

        horizontalLayout_2->addWidget(labelPicture4);


        verticalLayout_7->addWidget(frame_3);


        verticalLayout_9->addLayout(verticalLayout_7);

        verticalLayout_8 = new QVBoxLayout();
        verticalLayout_8->setSpacing(0);
        verticalLayout_8->setObjectName("verticalLayout_8");
        label_12 = new QLabel(MyWidget);
        label_12->setObjectName("label_12");
        label_12->setFont(font1);

        verticalLayout_8->addWidget(label_12);

        frame_4 = new QFrame(MyWidget);
        frame_4->setObjectName("frame_4");
        frame_4->setStyleSheet(QString::fromUtf8("\n"
"QFrame{\n"
"background-color: rgb(255, 255, 255);\n"
"}\n"
"QLabel{\n"
"	background-color: rgb(81, 85, 83);\n"
"}"));
        frame_4->setFrameShape(QFrame::Shape::Box);
        frame_4->setFrameShadow(QFrame::Shadow::Raised);
        horizontalLayout_3 = new QHBoxLayout(frame_4);
        horizontalLayout_3->setObjectName("horizontalLayout_3");
        labelGif1 = new QLabel(frame_4);
        labelGif1->setObjectName("labelGif1");
        labelGif1->setMinimumSize(QSize(200, 200));
        labelGif1->setMaximumSize(QSize(200, 200));
        labelGif1->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 0, 0);"));

        horizontalLayout_3->addWidget(labelGif1);

        labelGif2 = new QLabel(frame_4);
        labelGif2->setObjectName("labelGif2");
        labelGif2->setMinimumSize(QSize(200, 200));
        labelGif2->setMaximumSize(QSize(200, 200));
        labelGif2->setStyleSheet(QString::fromUtf8("background-color: rgb(0, 255, 0);"));

        horizontalLayout_3->addWidget(labelGif2);

        labelGif3 = new QLabel(frame_4);
        labelGif3->setObjectName("labelGif3");
        labelGif3->setMinimumSize(QSize(200, 200));
        labelGif3->setMaximumSize(QSize(200, 200));
        labelGif3->setStyleSheet(QString::fromUtf8("background-color: rgb(81, 85, 83);\n"
"background-color: rgb(0, 0, 255);"));

        horizontalLayout_3->addWidget(labelGif3);

        labelGif4 = new QLabel(frame_4);
        labelGif4->setObjectName("labelGif4");
        labelGif4->setMinimumSize(QSize(200, 200));
        labelGif4->setMaximumSize(QSize(200, 200));
        labelGif4->setStyleSheet(QString::fromUtf8("background-color: rgb(255, 255, 0);"));

        horizontalLayout_3->addWidget(labelGif4);


        verticalLayout_8->addWidget(frame_4);


        verticalLayout_9->addLayout(verticalLayout_8);

        verticalSpacer = new QSpacerItem(20, 40, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        verticalLayout_9->addItem(verticalSpacer);


        retranslateUi(MyWidget);

        QMetaObject::connectSlotsByName(MyWidget);
    } // setupUi

    void retranslateUi(QWidget *MyWidget)
    {
        MyWidget->setWindowTitle(QCoreApplication::translate("MyWidget", "MyWidget", nullptr));
        label->setText(QCoreApplication::translate("MyWidget", "1.\345\255\227\344\275\223\350\256\276\347\275\256", nullptr));
        labelFont->setText(QCoreApplication::translate("MyWidget", "2026-06-01 14:45:45", nullptr));
        checkBoxUnderline->setText(QCoreApplication::translate("MyWidget", "\344\270\213\345\210\222\347\272\277", nullptr));
        checkBoxBold->setText(QCoreApplication::translate("MyWidget", "\345\212\240\347\262\227", nullptr));
        label_3->setText(QCoreApplication::translate("MyWidget", "\345\257\271\351\275\220\346\226\271\345\274\217", nullptr));
        label_4->setText(QCoreApplication::translate("MyWidget", "\345\255\227\344\275\223\346\240\267\345\274\217", nullptr));
        checkBoxItalic->setText(QCoreApplication::translate("MyWidget", "\346\226\234\344\275\223", nullptr));
        radioAlignLeft->setText(QCoreApplication::translate("MyWidget", "\345\267\246\345\257\271\351\275\220", nullptr));
        radioAlignRight->setText(QCoreApplication::translate("MyWidget", "\345\217\263\345\257\271\351\275\220", nullptr));
        radioAlignCenter->setText(QCoreApplication::translate("MyWidget", "\345\261\205\344\270\255\345\257\271\351\275\220", nullptr));
        label_5->setText(QCoreApplication::translate("MyWidget", "2.\346\226\207\346\234\254\346\215\242\350\241\214", nullptr));
        labelWordWrap->setText(QCoreApplication::translate("MyWidget", "2026-06-01 14:45:45", nullptr));
        pushButtonDisableWrap->setText(QCoreApplication::translate("MyWidget", "\347\246\201\346\255\242\346\215\242\350\241\214", nullptr));
        pushButtonEnableWrap->setText(QCoreApplication::translate("MyWidget", "\345\205\201\350\256\270\346\215\242\350\241\214", nullptr));
        label_7->setText(QCoreApplication::translate("MyWidget", "3.\345\212\240\350\275\275\351\235\231\346\200\201\345\233\276\347\211\207", nullptr));
        labelPicture1->setText(QString());
        labelPicture2->setText(QString());
        labelPicture3->setText(QString());
        labelPicture4->setText(QString());
        label_12->setText(QCoreApplication::translate("MyWidget", "4.\345\212\240\350\275\275\345\212\250\346\200\201\345\233\276\347\211\207", nullptr));
        labelGif1->setText(QString());
        labelGif2->setText(QString());
        labelGif3->setText(QString());
        labelGif4->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class MyWidget: public Ui_MyWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MYWIDGET_H
