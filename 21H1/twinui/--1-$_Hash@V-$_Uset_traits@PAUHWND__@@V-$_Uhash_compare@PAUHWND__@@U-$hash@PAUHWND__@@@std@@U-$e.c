/*
 * XREFs of ??1?$_Hash@V?$_Uset_traits@PAUHWND__@@V?$_Uhash_compare@PAUHWND__@@U?$hash@PAUHWND__@@@std@@U?$equal_to@PAUHWND__@@@3@@std@@V?$allocator@PAUHWND__@@@3@$0A@@std@@@std@@QAE@XZ @ 0x10349652
 * Callers:
 *     ??0CGlobalRudeWindowManager@@QAE@XZ @ 0x1010465D (--0CGlobalRudeWindowManager@@QAE@XZ.c)
 * Callees:
 *     ?clear@?$list@U?$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@V?$allocator@U?$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@2@@std@@QAEXXZ @ 0x100A5E43 (-clear@-$list@U-$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@V-$a.c)
 */

void __thiscall std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::~_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>(
        int this)
{
  if ( *(_DWORD *)(this + 8) )
  {
    operator delete(*(void **)(this + 8));
    *(_DWORD *)(this + 8) = 0;
    *(_DWORD *)(this + 12) = 0;
    *(_DWORD *)(this + 16) = 0;
  }
  std::list<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>::clear((_DWORD *)this);
  operator delete(*(void **)this);
}
