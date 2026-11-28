/*
 * XREFs of ?InternalResumeRT@CSnapRTask@@UAGJXZ @ 0x69C97560
 * Callers:
 *     <none>
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_SnapRValuesSlow@CUADBLog@@IAEJXZ @ 0x69C97D32 (-_SnapRValuesSlow@CUADBLog@@IAEJXZ.c)
 */

int __thiscall CSnapRTask::InternalResumeRT(void *ecx0, CUADBLog **this)
{
  int v2; // ecx
  int v3; // esi
  _BYTE v5[16]; // [esp+4h] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)ecx0,
      (const EVENT_DESCRIPTOR *)Shell32_UA_SnapRValues_Start,
      (int)ecx0,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v5);
  v3 = CUADBLog::_SnapRValuesSlow(this[10]);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v2,
      (const EVENT_DESCRIPTOR *)Shell32_UA_SnapRValues_Stop,
      v2,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v5);
  return v3;
}
