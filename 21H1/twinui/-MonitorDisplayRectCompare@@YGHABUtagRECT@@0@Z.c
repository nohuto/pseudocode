/*
 * XREFs of ?MonitorDisplayRectCompare@@YGHABUtagRECT@@0@Z @ 0x102D7D78
 * Callers:
 *     ?s_SortMonitorCallback@CImmersiveMonitorManager@@CGHPAUImmersiveMonitorInfo@@0J@Z @ 0x102D8BF0 (-s_SortMonitorCallback@CImmersiveMonitorManager@@CGHPAUImmersiveMonitorInfo@@0J@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall MonitorDisplayRectCompare(_DWORD *a1, _DWORD *a2)
{
  __int64 v3; // rax
  int result; // eax
  __int64 v5; // rax

  v3 = a2[2] - *a2;
  result = *a1 + (a1[2] - *a1) / 2 - (((int)v3 - HIDWORD(v3)) >> 1) - *a2;
  if ( !result )
  {
    v5 = a2[3] - a2[1];
    return a1[1] + (a1[3] - a1[1]) / 2 - (((int)v5 - HIDWORD(v5)) >> 1) - a2[1];
  }
  return result;
}
