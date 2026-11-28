/*
 * XREFs of ?s_FadeThreadProc@CFadeTask@@CAKPEAX@Z @ 0x18055EAC0
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180092BE0 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?Release@CFadeTask@@UEAAKXZ @ 0x1800D41E0 (-Release@CFadeTask@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_DoFade@CFadeTask@@AEAAXXZ @ 0x18055E750 (-_DoFade@CFadeTask@@AEAAXXZ.c)
 */

__int64 __fastcall CFadeTask::s_FadeThreadProc(HWND *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  _BYTE v7[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)a1,
      &ShellTask_MenuBand_FadeTaskThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v7);
  CFadeTask::_DoFade(a1);
  CFadeTask::Release((CFadeTask *)a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v4,
      &ShellTask_MenuBand_FadeTaskThread_Stop,
      v5,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v7);
  return 0LL;
}
