/*
 * XREFs of ?s_EnumThreadProc@CEnumThread@@CGKPAX@Z @ 0x69C2C480
 * Callers:
 *     <none>
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?Release@CRunnableTask@@UAGKXZ @ 0x69919220 (-Release@CRunnableTask@@UAGKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?InternalResumeRT@CEnumThread@@UAGJXZ @ 0x69C29270 (-InternalResumeRT@CEnumThread@@UAGJXZ.c)
 */

DWORD __thiscall CEnumThread::s_EnumThreadProc(void *this, CRunnableTask *a2)
{
  _BYTE v3[16]; // [esp+4h] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)ShellTask_Enum_EnumThread_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v3);
  if ( a2 )
  {
    CEnumThread::InternalResumeRT(this, a2);
    CRunnableTask::Release(a2);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)ShellTask_Enum_EnumThread_Stop,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v3);
  return 0;
}
