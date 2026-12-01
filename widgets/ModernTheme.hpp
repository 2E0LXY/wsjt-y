#ifndef WSJTY_MODERN_THEME_HPP_
#define WSJTY_MODERN_THEME_HPP_

#include <QString>

// "Modern" dark navy / electric blue / violet theme for the main window.
//
// Scoped: applied with MainWindow::setStyleSheet(), so it never touches the
// application style sheet (which carries the user's font rule) and sets no
// font properties. Type selectors only, so object names and signal wiring
// are unaffected. Decode panes keep their own colours (phase 2).
//
// Tokens: background #080E1D, panel #121C30, raised #16223C, border #2A3A66,
// primary #526FFF, accent #9565ED, text #E6EBFA, muted #9AA8D4,
// RX #4ADE80, TX #EF606D.
inline QString modernThemeStyleSheet ()
{
  return QStringLiteral (R"QSS(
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
QLabel { color: #C9D2EE; }
QGroupBox { border: 1px solid #243255; border-radius: 8px; margin-top: 10px; color: #9AA8D4; }
QGroupBox::title { subcontrol-origin: margin; left: 10px; padding: 0 4px; }
QPushButton { background: #16223C; color: #E6EBFA; border: 1px solid #2A3A66; border-radius: 6px; padding: 3px 10px; }
QPushButton:hover { border-color: #526FFF; }
QPushButton:pressed { background: #1F2F55; }
QPushButton:checked { background: #526FFF; color: #FFFFFF; border-color: #526FFF; }
QPushButton:disabled { background: #101930; color: #5C6A94; border-color: #1A2744; }
QComboBox, QLineEdit { background: #0C1426; color: #E6EBFA; border: 1px solid #2A3A66; border-radius: 5px; padding: 2px 6px; selection-background-color: #9565ED; }
QComboBox:hover, QLineEdit:focus { border-color: #526FFF; }
QComboBox QAbstractItemView { background: #121C30; color: #E6EBFA; selection-background-color: #526FFF; border: 1px solid #243255; }
QSpinBox, QDoubleSpinBox { background: #0C1426; color: #E6EBFA; selection-background-color: #9565ED; }
QCheckBox, QRadioButton { color: #C9D2EE; }
QTabWidget::pane { border: 1px solid #243255; }
QTabBar::tab { background: #121C30; color: #9AA8D4; padding: 4px 12px; border: 0; }
QTabBar::tab:selected { background: #1A2744; color: #FFFFFF; border-bottom: 2px solid #9565ED; }
QSlider::groove:horizontal { height: 4px; background: #243255; border-radius: 2px; }
QSlider::handle:horizontal { background: #526FFF; width: 12px; margin: -5px 0; border-radius: 6px; }
QScrollBar:vertical { background: #0C1426; width: 10px; margin: 0; }
QScrollBar::handle:vertical { background: #2A3A66; border-radius: 5px; min-height: 24px; }
QScrollBar::add-line:vertical, QScrollBar::sub-line:vertical { height: 0; }
QScrollBar:horizontal { background: #0C1426; height: 10px; margin: 0; }
QScrollBar::handle:horizontal { background: #2A3A66; border-radius: 5px; min-width: 24px; }
QScrollBar::add-line:horizontal, QScrollBar::sub-line:horizontal { width: 0; }
QToolTip { background: #121C30; color: #E6EBFA; border: 1px solid #526FFF; }
)QSS");
}

#endif
