#include "asystr_gui/View/QtIdentity.hpp"
#include <iostream>
#include "asystr_gui/DNA/Identity.hpp"
#include <QTimer>
#include <QMouseEvent>
#include <QToolTip>
#include <QPainter>
#include <QCoreApplication>
#include <QFile>
#include <QResource>

QtIdentity::QtIdentity(){

}

QtIdentity::QtIdentity(QtAttribute *Identity_attribute_array[]) {

    QtAttribute_array[0] = Identity_attribute_array[0];

    //Access the robot image from Resource file

    QPixmap pix(":/img/src/Resources/asystr_3c.png");

    ImageLabel.setPixmap(pix);

    TagTextEdit.setAlignment(Qt::AlignCenter);  // Center align text in the QTextEdit

    //Create a vertical layout
    IdentityLayout = new QVBoxLayout;

    IdentityFont.setFamily("Ubuntu");
    IdentityFont.setBold(true);
    IdentityFont.setPointSize(20);

    TagTextEdit.setFixedHeight(35);

    TagTextEdit.setFont(IdentityFont);

    TagTextEdit.setVerticalScrollBarPolicy(Qt::ScrollBarAlwaysOff);
    TagTextEdit.setHorizontalScrollBarPolicy(Qt::ScrollBarAlwaysOff);

    TagTextEdit.setPlaceholderText("Enter Task");

//    QString tagdata = QString::fromStdString("<ASYSTR_ID>");
//    TagTextEdit->setPlainText(tagdata);  // Set text for QTextEdit

    TagTextEdit.setFont(IdentityFont);

    //Add widgets to the layout

    IdentityLayout->addWidget(&ImageLabel, 0, Qt::AlignHCenter);

    IdentityLayout->addWidget(&TagTextEdit, 1, Qt::AlignHCenter);

    ContainerFrame.setFrameStyle(1);

    TagTextEdit.setToolTip("Serial num : 1");

    //Set the Layout onto QtIdentity Widget
    setLayout(IdentityLayout);

//    connect(TagTextEdit, &QTextEdit::returnPressed, this, &QtIdentity::onReturnPressed);
}

void QtIdentity::setModel(Identity *identity){

    QtAttribute_array[0]->setModel(identity->attribute_array[0]);
}

void QtIdentity::paintEvent(QPaintEvent *event) {

    QWidget::paintEvent(event);
    QPainter painter(this);
    painter.setPen(QPen(QColor(0, 0, 0), 2));
    painter.drawRect(rect().adjusted(0, 0, 0, 0));
}

void QtIdentity::onLinkHovered() {

    std::cout<<"Hovered over label"<<std::endl;

    QToolTip::showText(QCursor::pos(), "Serial num : 1", QtAttribute_array[0]->tagLabel);
}




