#ifndef EVENT_WIDGET_H
#define EVENT_WIDGET_H

#include <QDialog>
#include <QButtonGroup>
#include <QVector>
#include <QPixmap>
#include <QDebug>

namespace Ui {
class event_widget;
}

class event_widget : public QDialog
{
    Q_OBJECT

public:
    int choice;
    QButtonGroup *choices;

    explicit event_widget(int ev,QWidget *parent = nullptr);
    ~event_widget();

    int exec() override;
    void closeEvent(QCloseEvent *ev) override;
signals:
    void success(int choice);
private:
    Ui::event_widget *ui;
    QVector<QString> tit={
        "联合军撤防",
        "空袭误伤平民",
        "和谈时机成熟",
        "和平协议Ⅰ",
        "和平协议Ⅱ",
        "和平协议Ⅲ",
        "和平协议完成"
    };
    QVector<QPixmap> pic={
        QPixmap(":/event/Resources/pictures/event/ev_un_retreat.png"),
        QPixmap(":/event/Resources/pictures/event/ev_civilian_casualty.png"),
        QPixmap(":/event/Resources/pictures/event/ev_peace0.png"),
        QPixmap(":/event/Resources/pictures/event/ev_peacex.png"),
        QPixmap(":/event/Resources/pictures/event/ev_peacex.png"),
        QPixmap(":/event/Resources/pictures/event/ev_peacex.png"),
        QPixmap(":/event/Resources/pictures/event/ev_peacex.png")
    };
    QVector<QString> des={
        "联合军驻扎期限已满，国际势力日益对我方维持稳定失去信心。请求驻扎延期将耗费大量声望。我方应如何抉择？",
        "授权空袭成功打击目标区域内叛军势力，但因而产生数起平民伤亡事件。引起各地媒体关注。我方应如何抉择？",
        "我方施加叛军足够军事压力，与叛军展开接触并达成和平协议的机会日益成熟。我方应如何抉择？",
        "和平磋商的关键议题之一在于叛军武装如何处置。我方应如何抉择？",
        "和平磋商的关键议题之一在于叛军未来政治参与程度。我方应如何抉择？",
        "和平磋商的关键议题之一在于叛军是否得到政府赦免。我方应如何抉择？",
        "和平协议草案已完成。我方应如何抉择？"
    };
    QVector<QString> c1={
        "准许撤防\n\n此联合军立即撤防。",
        "赔偿致歉\n\n公开对民众发表致歉声明，支付赔偿并承诺进行内部调查。\n资金耗费$2。\n支持度略微降低。",
        "试图对话\n\n游说叛军启动和平协议磋商。我方在接下来的和平谈判中需要对叛军施加军事压力以加快谈判进度。\n开启和平谈判。",
        "叛军保留武装\n\n对叛军谈判方做出让步，此举给外界留下软弱印象。\n声望值损失13点。\n和谈速度增加。",
        "叛乱分子执政\n\n对叛军谈判方做出让步，此举给外界留下软弱印象。\n声望值损失13点。\n和谈速度增加。",
        "全部叛军赦免\n\n对叛军谈判方做出让步，此举给外界留下软弱印象。\n声望值损失13点。\n和谈速度增加。",
        "同意和平协议\n\n签署和平协议。消耗声望值以遣散所有叛军。（若声望值低于0仍然判负）"
    };
    QVector<QString> c2={
        "请求一轮延期\n\n声望值损失7点，此联合军执行一轮延期驻防。",
        "掩饰\n\n推脱空袭后果责任，归结于境外势力。\n10%概率：掩饰失败，声望值损失3点。",
        "推迟\n\n我方认为沟通时机尚不成熟。\n和平谈判延后进行。",
        "叛军上缴重武器。\n\n与叛军达成妥协。此举给外界留下软弱印象。\n声望值损失6点。",
        "叛乱分子组党。\n\n与叛军达成妥协。此举给外界留下软弱印象。\n声望值损失6点。",
        "关押部分叛军首领。\n\n与叛军达成妥协。此举给外界留下软弱印象。\n声望值损失6点。",
        "要求让步\n\n要求修改部分协议内容以占据主导地位，拒绝妥协姿态。\n声望值收获4点。\n叛军敌意增加。"
    };
    QVector<QString> c3={
        "请求两轮延期\n\n声望值损失12点，此联合军执行两轮延期驻防。",
        "转移焦点\n\n实施贿赂并发布虚假消息和制造热点，转移民众注意力。掩盖惨案规模以维护声誉。\n资金耗费$4。\n腐败水平增加。",
        "威胁\n\n利用此机会对峙叛军并博得国内外关注。\n和平谈判延后进行。\n声望值收获3点。\n叛军敌意增加。",
        "叛军全面缴械\n\n采取强硬姿态逼迫叛军让步。\n声望值收获4点。\n叛军敌意增加。",
        "叛军查禁\n\n采取强硬姿态逼迫叛军让步。\n声望值收获4点。\n叛军敌意增加。",
        "全面审判\n\n采取强硬姿态逼迫叛军让步。\n声望值收获4点。\n叛军敌意增加。",
        "拒绝协议\n\n声称协议条件无法接受并重启整轮磋商。\n声望值收获10点。\n叛军敌意显著增加。"
    };
};

enum event{
    ev_UN_RETREAT,ev_CIVILIAN_CASUALTY,ev_Peace0,ev_Peace1,ev_Peace2,ev_Peace3,ev_Peace4
};

#endif // EVENT_WIDGET_H
