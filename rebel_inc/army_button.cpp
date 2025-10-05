#include "army_button.h"

army_button::army_button(QWidget *parent)
    : QPushButton{parent}
{
    setAttribute(Qt::WA_DeleteOnClose); // 设置关闭时自动删除
    setMouseTracking(true);             // 启用鼠标追踪

}

void army_button::mousePressEvent(QMouseEvent *ev) {
    if(ev->button() & Qt::LeftButton){
        start_pos=ev->pos();
    }
    QPushButton::mousePressEvent(ev);
}

void army_button::mouseMoveEvent(QMouseEvent *ev) {
    if(ev->buttons() & Qt::LeftButton){
        QPoint newPos = mapToParent(ev->pos() - start_pos);

        // 限制按钮在父窗口内移动
        QRect parentRect = parentWidget()->rect();
        QRect buttonRect = rect();

        newPos.setX(qMax(parentRect.left(), qMin(newPos.x(), parentRect.right() - buttonRect.width())));
        newPos.setY(qMax(parentRect.top(), qMin(newPos.y(), parentRect.bottom() - buttonRect.height())));

        move(newPos);
        pro->move(mapToParent(QPoint(0,50)));
    }
    QPushButton::mouseMoveEvent(ev);
}

void army_button::mouseReleaseEvent(QMouseEvent *ev) {
    if(ev->button() & Qt::LeftButton) {
        emit btn_arrived(start_pos,ev->pos());
    }
    QPushButton::mouseReleaseEvent(ev);
}
