/*
 * XREFs of ?InternalResumeRT@CRebuildSessionTask@@UAGJXZ @ 0x69C974F0
 * Callers:
 *     <none>
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_RebuildSessionSlow@CUADBLog@@IAEJXZ @ 0x69C97B71 (-_RebuildSessionSlow@CUADBLog@@IAEJXZ.c)
 */

int __thiscall CRebuildSessionTask::InternalResumeRT(void *ecx0, CUADBLog **this)
{
  int v2; // ecx
  int v3; // esi
  _BYTE v5[16]; // [esp+4h] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)ecx0,
      (const EVENT_DESCRIPTOR *)Shell32_UA_RebuildSession_Start,
      (int)ecx0,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v5);
  v3 = CUADBLog::_RebuildSessionSlow(this[10]);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v2,
      (const EVENT_DESCRIPTOR *)Shell32_UA_RebuildSession_Stop,
      v2,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v5);
  return v3;
}
