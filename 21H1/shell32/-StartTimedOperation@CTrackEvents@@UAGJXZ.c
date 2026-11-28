/*
 * XREFs of ?StartTimedOperation@CTrackEvents@@UAGJXZ @ 0x69CBB310
 * Callers:
 *     <none>
 * Callees:
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x698CA13D (_McGenEventWrite_EventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CTrackEvents::StartTimedOperation(void *ecx0, CTrackEvents *this)
{
  int v2; // ecx
  _BYTE v4[16]; // [esp+8h] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)ecx0,
      (const EVENT_DESCRIPTOR *)ShellTraceId_CTrackEvents_StartTimedOperation_Start,
      (int)ecx0,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v4);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 20));
  *((_DWORD *)this + 4) = 1;
  GetSystemTimeAsFileTime((LPFILETIME)this + 1);
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 20));
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(
      v2,
      (const EVENT_DESCRIPTOR *)ShellTraceId_CTrackEvents_StartTimedOperation_Stop,
      v2,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v4);
  return 0;
}
