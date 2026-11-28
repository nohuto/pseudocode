/*
 * XREFs of ?clear@?$list@U?$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@V?$allocator@U?$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@2@@std@@QAEXXZ @ 0x100A5E43
 * Callers:
 *     ?erase@?$_Hash@V?$_Uset_traits@PAUHWND__@@V?$_Uhash_compare@PAUHWND__@@U?$hash@PAUHWND__@@@std@@U?$equal_to@PAUHWND__@@@3@@std@@V?$allocator@PAUHWND__@@@3@$0A@@std@@@std@@QAE?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PAUHWND__@@@std@@@std@@@2@V32@0@Z @ 0x100A801B (-erase@-$_Hash@V-$_Uset_traits@PAUHWND__@@V-$_Uhash_compare@PAUHWND__@@U-$hash@PAUHW_ea_100A801B.c)
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AAEXW4RecalculateRudeWindowsReason@@PAUHWND__@@@Z @ 0x100BC070 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AAEXW4RecalculateRudeWindowsReason@@PAUHWN.c)
 *     ??1?$_Hash@V?$_Uset_traits@PAUHWND__@@V?$_Uhash_compare@PAUHWND__@@U?$hash@PAUHWND__@@@std@@U?$equal_to@PAUHWND__@@@3@@std@@V?$allocator@PAUHWND__@@@3@$0A@@std@@@std@@QAE@XZ @ 0x10349652 (--1-$_Hash@V-$_Uset_traits@PAUHWND__@@V-$_Uhash_compare@PAUHWND__@@U-$hash@PAUHWND__@@@std@@U-$e.c)
 *     ??1?$list@PAUHWND__@@V?$allocator@PAUHWND__@@@std@@@std@@QAE@XZ @ 0x103496AC (--1-$list@PAUHWND__@@V-$allocator@PAUHWND__@@@std@@@std@@QAE@XZ.c)
 *     ??1CGlobalRudeWindowManager@@UAE@XZ @ 0x103496C1 (--1CGlobalRudeWindowManager@@UAE@XZ.c)
 * Callees:
 *     <none>
 */

void __thiscall std::list<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>::clear(
        _DWORD *this)
{
  _DWORD *v2; // eax
  _DWORD *v3; // ecx
  _DWORD *v4; // esi

  v2 = (_DWORD *)*this;
  v3 = *(_DWORD **)*this;
  *v2 = v2;
  *(_DWORD *)(*this + 4) = *this;
  this[1] = 0;
  if ( v3 != (_DWORD *)*this )
  {
    do
    {
      v4 = (_DWORD *)*v3;
      operator delete(v3);
      v3 = v4;
    }
    while ( v4 != (_DWORD *)*this );
  }
}
