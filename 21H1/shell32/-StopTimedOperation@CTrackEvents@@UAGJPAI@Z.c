/*
 * XREFs of ?StopTimedOperation@CTrackEvents@@UAGJPAI@Z @ 0x69CBB390
 * Callers:
 *     <none>
 * Callees:
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x698CA13D (_McGenEventWrite_EventWriteTransfer@20.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CTrackEvents::StopTimedOperation(void *ecx0, CTrackEvents *this, unsigned int *a3)
{
  int v3; // ebx
  int v4; // eax
  int v5; // ecx
  _BYTE v7[8]; // [esp+10h] [ebp-14h] BYREF
  _FILETIME SystemTimeAsFileTime; // [esp+18h] [ebp-Ch] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)ecx0,
      (const EVENT_DESCRIPTOR *)ShellTraceId_CTrackEvents_StopTimedOperation_Start,
      (int)ecx0,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v7);
  v3 = -2147467259;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 20));
  if ( *((_DWORD *)this + 4) )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v4 = ULongLongToULong(
           SystemTimeAsFileTime.dwLowDateTime
         + __PAIR64__(SystemTimeAsFileTime.dwHighDateTime, 0)
         - __PAIR64__(*((_DWORD *)this + 3), 0)
         - *((unsigned int *)this + 2),
           a3);
    *((_DWORD *)this + 4) = 0;
    v3 = v4;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 20));
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(
      v5,
      (const EVENT_DESCRIPTOR *)ShellTraceId_CTrackEvents_StopTimedOperation_Stop,
      v5,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v7);
  return v3;
}
