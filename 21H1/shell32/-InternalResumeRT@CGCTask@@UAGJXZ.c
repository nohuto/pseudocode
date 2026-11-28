/*
 * XREFs of ?InternalResumeRT@CGCTask@@UAGJXZ @ 0x69930070
 * Callers:
 *     ?Run@CRunnableTask@@UAGJXZ @ 0x6992FF30 (-Run@CRunnableTask@@UAGJXZ.c)
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?_GarbageCollectSlow@CUADBLog@@IAEJXZ @ 0x699395B4 (-_GarbageCollectSlow@CUADBLog@@IAEJXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CGCTask::InternalResumeRT(void *ecx0, CUADBLog **this)
{
  int v2; // ecx
  int v3; // esi
  _BYTE v5[16]; // [esp+4h] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)ecx0,
      (const EVENT_DESCRIPTOR *)Shell32_UA_GarbageCollect_Start,
      (int)ecx0,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v5);
  v3 = CUADBLog::_GarbageCollectSlow(this[10]);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v2,
      (const EVENT_DESCRIPTOR *)Shell32_UA_GarbageCollect_Stop,
      v2,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v5);
  return v3;
}
