/*
 * XREFs of ?AsyncLogoffSupportUninit@@YAXXZ @ 0x140034B10
 * Callers:
 *     WinMain @ 0x140010190 (WinMain.c)
 * Callees:
 *     WPP_SF_ @ 0x14006BE5C (WPP_SF_.c)
 */

void AsyncLogoffSupportUninit(void)
{
  if ( dword_1400D1550 )
  {
    dword_1400D1550 = 0;
    while ( dword_1400D1840 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 45LL, &WPP_995ff031bb9a3ca9b90c9d6b4dea8b84_Traceguids);
      }
      Sleep(0x1F4u);
    }
    if ( hWaitHandle )
    {
      RtlDeregisterWait(hWaitHandle);
      CloseHandle(g_hLogoffEvent);
    }
    RtlDeleteCriticalSection(&g_LogoffThreadCritSec);
    *(_OWORD *)&g_LogoffThreadCritSec.DebugInfo = 0LL;
    g_LogoffThreadCritSec.SpinCount = 0LL;
    *(_OWORD *)&g_LogoffThreadCritSec.OwningThread = 0LL;
  }
  hToken = 0LL;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 46LL, &WPP_995ff031bb9a3ca9b90c9d6b4dea8b84_Traceguids);
  }
}
