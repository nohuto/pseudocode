/*
 * XREFs of ?s_SortMonitorCallback@CImmersiveMonitorManager@@CGHPAUImmersiveMonitorInfo@@0J@Z @ 0x102D8BF0
 * Callers:
 *     <none>
 * Callees:
 *     ?MonitorDisplayRectCompare@@YGHABUtagRECT@@0@Z @ 0x102D7D78 (-MonitorDisplayRectCompare@@YGHABUtagRECT@@0@Z.c)
 */

int __stdcall CImmersiveMonitorManager::s_SortMonitorCallback(_BYTE *p1, _BYTE *p2, LPARAM lParam)
{
  char v3; // cl

  v3 = p2[17];
  if ( !p1[17] )
    return v3 != 0;
  if ( v3 )
    return MonitorDisplayRectCompare((_DWORD *)p1 + 8, (_DWORD *)p2 + 8);
  return -1;
}
