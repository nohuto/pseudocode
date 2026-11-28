/*
 * XREFs of ?s_InvokeThreadProc@CNavigateAndSelectAsync@@CGKPAX@Z @ 0x69B328D0
 * Callers:
 *     <none>
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Release@CNavigateAndSelectAsync@@QAEKXZ @ 0x69B3213F (-Release@CNavigateAndSelectAsync@@QAEKXZ.c)
 *     ?_InvokeThreadProc@CNavigateAndSelectAsync@@AAEJXZ @ 0x69B32466 (-_InvokeThreadProc@CNavigateAndSelectAsync@@AAEJXZ.c)
 */

DWORD __thiscall CNavigateAndSelectAsync::s_InvokeThreadProc(void *this, CNavigateAndSelectAsync *a2)
{
  int v2; // ecx
  _BYTE v4[16]; // [esp+4h] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)ShellTask_OpenContainingMenu_InvokeThread_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v4);
  CNavigateAndSelectAsync::_InvokeThreadProc(a2);
  CNavigateAndSelectAsync::Release(a2);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v2,
      (const EVENT_DESCRIPTOR *)ShellTask_OpenContainingMenu_InvokeThread_Stop,
      v2,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v4);
  return 0;
}
