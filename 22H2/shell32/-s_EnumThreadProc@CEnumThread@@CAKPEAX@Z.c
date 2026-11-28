/*
 * XREFs of ?s_EnumThreadProc@CEnumThread@@CAKPEAX@Z @ 0x1804827C0
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180092BE0 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?Release@CRunnableTask@@UEAAKXZ @ 0x1800BEA60 (-Release@CRunnableTask@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?InternalResumeRT@CEnumThread@@UEAAJXZ @ 0x18047E7C0 (-InternalResumeRT@CEnumThread@@UEAAJXZ.c)
 */

__int64 __fastcall CEnumThread::s_EnumThreadProc(CEnumThread *a1, __int64 a2, __int64 a3)
{
  _BYTE v5[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)a1,
      &ShellTask_Enum_EnumThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v5);
  if ( a1 )
  {
    CEnumThread::InternalResumeRT(a1);
    CRunnableTask::Release(a1);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)a1,
      &ShellTask_Enum_EnumThread_Stop,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v5);
  return 0LL;
}
