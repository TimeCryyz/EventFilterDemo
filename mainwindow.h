#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QWidget>

class QLineEdit;
class QPlainTextEdit;
class QLabel;
class QPushButton;
class QCheckBox;
class QVBoxLayout;
class QHBoxLayout;
class QEvent;
class QCloseEvent;
class DigitFilter;
class HotkeyFilter;

class MainWindow : public QWidget
{
    Q_OBJECT // слоты действий + хоткеи

public:
    explicit MainWindow(QWidget *parent = nullptr);
    ~MainWindow() override;

protected:
    // Диспетчер СВОЕГО объекта: демонстрирует отличие event() от фильтра.
    bool event(QEvent *e) override;
    // Третья семантика: accept/ignore вместо возврата фильтра.
    void closeEvent(QCloseEvent *e) override;

private slots:
    void onSave(); // Ctrl+S
    void onNew();  // Ctrl+N
    void onFind(); // Ctrl+F
    void toggleFilter(bool on);

private:
    void setupUi();
    void log(const QString &line);

    QLineEdit *m_digitEdit = nullptr;
    QLineEdit *m_plainEdit = nullptr;
    QPlainTextEdit *m_log = nullptr;
    QLabel *m_status = nullptr;
    QCheckBox *m_filterCheck = nullptr;
    QPushButton *m_saveBtn = nullptr;
    QPushButton *m_newBtn = nullptr;
    QPushButton *m_findBtn = nullptr;

    DigitFilter *m_digitFilter = nullptr;
    HotkeyFilter *m_hotkeyFilter = nullptr;

    QVBoxLayout *m_rootLayout = nullptr;
    QHBoxLayout *m_fieldRow = nullptr;
    QHBoxLayout *m_btnRow = nullptr;

    int m_blockedCount = 0;
};

#endif // MAINWINDOW_H
