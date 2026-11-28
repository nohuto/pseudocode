/*
 * XREFs of ??1?$list@U?$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@V?$allocator@U?$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@2@@std@@QAE@XZ @ 0x101E096C
 * Callers:
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AAEXW4RecalculateRudeWindowsReason@@PAUHWND__@@@Z @ 0x100BC070 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AAEXW4RecalculateRudeWindowsReason@@PAUHWN.c)
 *     ?GetGameRelatedFromGcsData@AutoGameProfile@@YGJPBGKPAKPAPAUGMRelatedProcess@KnownGameList@@@Z @ 0x101E09A4 (-GetGameRelatedFromGcsData@AutoGameProfile@@YGJPBGKPAKPAPAUGMRelatedProcess@KnownGameList@@@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall std::list<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>::~list<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>(
        _DWORD *this)
{
  _DWORD *v2; // eax
  _DWORD *v3; // ecx
  _DWORD *v4; // eax
  _DWORD *v5; // esi

  v2 = (_DWORD *)*this;
  v3 = *(_DWORD **)*this;
  *v2 = v2;
  *(_DWORD *)(*this + 4) = *this;
  this[1] = 0;
  v4 = (_DWORD *)*this;
  if ( v3 != (_DWORD *)*this )
  {
    do
    {
      v5 = (_DWORD *)*v3;
      operator delete(v3);
      v4 = (_DWORD *)*this;
      v3 = v5;
    }
    while ( v5 != (_DWORD *)*this );
  }
  operator delete(v4);
}
