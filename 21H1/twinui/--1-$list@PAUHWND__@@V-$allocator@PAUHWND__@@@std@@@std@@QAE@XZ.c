/*
 * XREFs of ??1?$list@PAUHWND__@@V?$allocator@PAUHWND__@@@std@@@std@@QAE@XZ @ 0x103496AC
 * Callers:
 *     ??0CGlobalRudeWindowManager@@QAE@XZ @ 0x1010465D (--0CGlobalRudeWindowManager@@QAE@XZ.c)
 * Callees:
 *     ?clear@?$list@U?$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@V?$allocator@U?$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@2@@std@@QAEXXZ @ 0x100A5E43 (-clear@-$list@U-$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@V-$a.c)
 */

void __thiscall std::list<HWND__ *>::~list<HWND__ *>(void **this)
{
  std::list<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>::clear(this);
  operator delete(*this);
}
