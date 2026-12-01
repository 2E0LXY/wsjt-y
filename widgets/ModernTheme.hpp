#ifndef WSJTY_MODERN_THEME_HPP_
#define WSJTY_MODERN_THEME_HPP_

#include <QString>

// "Modern" dark navy / electric blue / violet theme.
//
// Applied with MainWindow::setStyleSheet(), so it covers the main window, its
// docks and every dialog parented to it (Settings, logging, ...), while never
// touching the application style sheet that carries the user's font rule. It
// sets no font on generic widgets; only the header labels (frequency, mode)
// get a monospaced face. Widgets that set their own inline style sheet keep it.
//
// Tokens: background #080E1D, panel #121C30, raised #16223C, field #0C1426,
// border #2A3A66, primary #526FFF, accent #9565ED, text #E6EBFA,
// muted #9AA8D4, RX #4ADE80, TX #EF606D.
inline QString modernThemeStyleSheet (bool compact = false)
{
  QString qss = QStringLiteral (R"QSS(
QWidget { background-color: #080E1D; color: #E6EBFA; }
QWidget:disabled { color: #5C6A94; }
QLabel { background: transparent; color: #C9D2EE; }
QFrame { border-color: #243255; }
QMainWindow, QDialog { background: #080E1D; }
QMenuBar { background: #0C1426; color: #E6EBFA; }
QMenuBar::item { padding: 4px 10px; background: transparent; }
QMenuBar::item:selected { background: #1A2744; }
QMenu { background: #121C30; color: #E6EBFA; border: 1px solid #243255; }
QMenu::item { padding: 4px 22px; }
QMenu::item:selected { background: #526FFF; color: #FFFFFF; }
QMenu::item:disabled { color: #5C6A94; }
QMenu::separator { height: 1px; background: #243255; margin: 4px 8px; }
QToolBar { background: #0C1426; border: 0; spacing: 4px; }
QDockWidget { color: #E6EBFA; }
QDockWidget::title { background: #121C30; padding: 4px 8px; }
QStatusBar { background: #0C1426; color: #9AA8D4; }
QStatusBar::item { border: 0; }
QGroupBox { border: 1px solid #243255; border-radius: 8px; margin-top: 10px; color: #9AA8D4; }
QGroupBox::title { subcontrol-origin: margin; left: 10px; padding: 0 4px; }
QPushButton { background: #16223C; color: #E6EBFA; border: 1px solid #2A3A66; border-radius: 6px; padding: %PADV% 10px; }
QPushButton:hover { border-color: #526FFF; }
QPushButton:pressed { background: #1F2F55; }
QPushButton:checked { background: #526FFF; color: #FFFFFF; border-color: #526FFF; }
QPushButton:default { border-color: #9565ED; }
QPushButton:disabled { background: #101930; color: #5C6A94; border-color: #1A2744; }
QToolButton { background: #16223C; color: #E6EBFA; border: 1px solid #2A3A66; border-radius: 6px; padding: 2px 6px; }
QToolButton:hover { border-color: #526FFF; }
QToolButton:checked { background: #526FFF; color: #FFFFFF; border-color: #526FFF; }
QToolButton:disabled { background: #101930; color: #5C6A94; border-color: #1A2744; }
QComboBox, QLineEdit, QDateTimeEdit, QTimeEdit, QDateEdit { background: #0C1426; color: #E6EBFA; border: 1px solid #2A3A66; border-radius: 5px; padding: %PADF% 6px; selection-background-color: #9565ED; selection-color: #FFFFFF; }
QComboBox:hover, QLineEdit:focus { border-color: #526FFF; }
QComboBox QAbstractItemView { background: #121C30; color: #E6EBFA; selection-background-color: #526FFF; border: 1px solid #243255; }
QSpinBox, QDoubleSpinBox { background: #0C1426; color: #E6EBFA; selection-background-color: #9565ED; }
QCheckBox, QRadioButton { background: transparent; color: #C9D2EE; }
QCheckBox:disabled, QRadioButton:disabled { color: #5C6A94; }
QTextEdit, QPlainTextEdit, QTextBrowser { background: #0A1224; color: #E6EBFA; border: 1px solid #1E2B4D; selection-background-color: #526FFF; selection-color: #FFFFFF; }
QAbstractItemView { background: #0C1426; alternate-background-color: #101A30; color: #E6EBFA; gridline-color: #1E2B4D; selection-background-color: #526FFF; selection-color: #FFFFFF; border: 1px solid #1E2B4D; }
QHeaderView::section { background: #16223C; color: #9AA8D4; border: 0; border-right: 1px solid #243255; padding: 4px 6px; }
QTableCornerButton::section { background: #16223C; border: 0; }
QTabWidget::pane { border: 1px solid #243255; top: -1px; }
QTabBar::tab { background: #121C30; color: #9AA8D4; padding: %PADT% 12px; border: 0; margin-right: 2px; }
QTabBar::tab:hover { color: #FFFFFF; }
QTabBar::tab:selected { background: #1A2744; color: #FFFFFF; border-bottom: 2px solid #9565ED; }
QProgressBar { background: #0C1426; border: 1px solid #2A3A66; border-radius: 5px; text-align: center; color: #E6EBFA; }
QProgressBar::chunk { background: #526FFF; border-radius: 4px; }
QSlider::groove:horizontal { height: 4px; background: #243255; border-radius: 2px; }
QSlider::handle:horizontal { background: #526FFF; width: 12px; margin: -5px 0; border-radius: 6px; }
QSlider::groove:vertical { width: 4px; background: #243255; border-radius: 2px; }
QSlider::handle:vertical { background: #526FFF; height: 12px; margin: 0 -5px; border-radius: 6px; }
QScrollBar:vertical { background: #0C1426; width: 10px; margin: 0; }
QScrollBar::handle:vertical { background: #2A3A66; border-radius: 5px; min-height: 24px; }
QScrollBar::add-line:vertical, QScrollBar::sub-line:vertical { height: 0; }
QScrollBar:horizontal { background: #0C1426; height: 10px; margin: 0; }
QScrollBar::handle:horizontal { background: #2A3A66; border-radius: 5px; min-width: 24px; }
QScrollBar::add-line:horizontal, QScrollBar::sub-line:horizontal { width: 0; }
QSplitter::handle { background: #121C30; }
QToolTip { background: #121C30; color: #E6EBFA; border: 1px solid #526FFF; }

#ModernHeader { background: #0C1426; }
#ModernHeader QLabel { background: transparent; }
#HeaderFreq { color: #FFFFFF; font-family: "Consolas", "DejaVu Sans Mono", monospace; font-size: 16px; font-weight: bold; }
#HeaderMode { color: #9565ED; font-weight: bold; }
#HeaderUtc { color: #9AA8D4; font-family: "Consolas", "DejaVu Sans Mono", monospace; }
#HeaderState { padding: 2px 12px; border-radius: 9px; background: #14301F; color: #4ADE80; font-weight: bold; }
#HeaderState[tx="true"] { background: #3A1620; color: #EF606D; }
#HeaderStop { background: #EF606D; color: #FFFFFF; font-weight: bold; border: 0; border-radius: 6px; padding: 3px 14px; }
#HeaderStop:hover { background: #FF7A86; }
#HeaderStop:pressed { background: #C94B57; }
)QSS");
  qss.replace (QStringLiteral ("%PADV%"), compact ? QStringLiteral ("1px") : QStringLiteral ("4px"));
  qss.replace (QStringLiteral ("%PADF%"), compact ? QStringLiteral ("0px") : QStringLiteral ("2px"));
  qss.replace (QStringLiteral ("%PADT%"), compact ? QStringLiteral ("2px") : QStringLiteral ("5px"));
  return qss;
}

#endif
