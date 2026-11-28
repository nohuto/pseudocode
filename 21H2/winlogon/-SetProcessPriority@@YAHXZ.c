/*
 * XREFs of ?SetProcessPriority@@YAHXZ @ 0x140035214
 * Callers:
 *     WinMain @ 0x140010190 (WinMain.c)
 * Callees:
 *     WPP_SF_ @ 0x14006BE5C (WPP_SF_.c)
 */

__int64 SetProcessPriority(void)
{
  HANDLE CurrentProcess; // rax
  HANDLE CurrentThread; // rax
  CMachine *v3; // rcx
  __int64 v4; // rdx

  CurrentProcess = GetCurrentProcess();
  if ( !SetPriorityClass(CurrentProcess, 0x80u) )
  {
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return 0LL;
    }
    v4 = 19LL;
    goto LABEL_12;
  }
  CurrentThread = GetCurrentThread();
  if ( SetThreadPriority(CurrentThread, 2) )
    return 1LL;
  v3 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v4 = 20LL;
LABEL_12:
    WPP_SF_(*((_QWORD *)v3 + 2), v4, &WPP_e749d33b8ca83e11198a1fdfb1e791c0_Traceguids);
  }
  return 0LL;
}
