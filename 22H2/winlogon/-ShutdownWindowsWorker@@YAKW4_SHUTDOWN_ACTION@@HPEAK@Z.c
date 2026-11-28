/*
 * XREFs of ?ShutdownWindowsWorker@@YAKW4_SHUTDOWN_ACTION@@HPEAK@Z @ 0x14008B47C
 * Callers:
 *     WinMain @ 0x14000FC80 (WinMain.c)
 * Callees:
 *     WluiFinishOperation @ 0x140015278 (WluiFinishOperation.c)
 *     WPP_SF_ @ 0x14006A89C (WPP_SF_.c)
 *     WPP_SF_D @ 0x14006A8C8 (WPP_SF_D.c)
 *     ShutdownActionToFlags @ 0x14008B424 (ShutdownActionToFlags.c)
 */

__int64 __fastcall ShutdownWindowsWorker(int a1, int a2, unsigned int *a3)
{
  int v5; // eax
  __int16 v6; // r8
  UINT uFlags; // [rsp+38h] [rbp+10h] BYREF

  uFlags = 0;
  if ( a2 )
  {
    v5 = WluiFinishOperation(8, 0);
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x36u,
        (__int64)&WPP_f408bd16c75d38667ca3821272b9bc30_Traceguids,
        v5);
    }
  }
  ShutdownActionToFlags(a1, (int *)&uFlags, 0LL, a3);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), v6 + 55, (__int64)&WPP_f408bd16c75d38667ca3821272b9bc30_Traceguids);
  }
  return ShutdownWindowsWrapper((struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext, uFlags);
}
