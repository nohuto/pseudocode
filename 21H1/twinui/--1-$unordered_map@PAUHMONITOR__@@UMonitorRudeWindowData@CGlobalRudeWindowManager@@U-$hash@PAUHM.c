/*
 * XREFs of ??1?$unordered_map@PAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@U?$hash@PAUHMONITOR__@@@std@@U?$equal_to@PAUHMONITOR__@@@5@V?$allocator@U?$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@5@@std@@QAE@XZ @ 0x10349601
 * Callers:
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AAEXW4RecalculateRudeWindowsReason@@PAUHWND__@@@Z @ 0x100BC070 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AAEXW4RecalculateRudeWindowsReason@@PAUHWN.c)
 * Callees:
 *     <none>
 */

void __thiscall std::unordered_map<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData>::~unordered_map<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData>(
        void **this)
{
  _DWORD *v2; // ecx
  _DWORD *v3; // eax
  _DWORD *v4; // esi

  if ( this[2] )
  {
    operator delete(this[2]);
    this[2] = 0;
    this[3] = 0;
    this[4] = 0;
  }
  v2 = *(_DWORD **)*this;
  *(_DWORD *)*this = *this;
  *((_DWORD *)*this + 1) = *this;
  v3 = *this;
  this[1] = 0;
  if ( v2 != v3 )
  {
    do
    {
      v4 = (_DWORD *)*v2;
      operator delete(v2);
      v3 = *this;
      v2 = v4;
    }
    while ( v4 != *this );
  }
  operator delete(v3);
}
