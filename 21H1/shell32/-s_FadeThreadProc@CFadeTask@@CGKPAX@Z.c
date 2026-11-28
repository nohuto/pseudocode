/*
 * XREFs of ?s_FadeThreadProc@CFadeTask@@CGKPAX@Z @ 0x69CD6F70
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CFadeTask@@UAGKXZ @ 0x698D12D0 (-Release@CFadeTask@@UAGKXZ.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_DoFade@CFadeTask@@AAEXXZ @ 0x69CD6D1D (-_DoFade@CFadeTask@@AAEXXZ.c)
 */

DWORD __thiscall CFadeTask::s_FadeThreadProc(void *this, HWND *a2)
{
  int v2; // ecx
  _BYTE v4[16]; // [esp+4h] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)ShellTask_MenuBand_FadeTaskThread_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v4);
  CFadeTask::_DoFade(a2);
  CFadeTask::Release((CFadeTask *)a2);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v2,
      (const EVENT_DESCRIPTOR *)ShellTask_MenuBand_FadeTaskThread_Stop,
      v2,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v4);
  return 0;
}
