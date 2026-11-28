/*
 * XREFs of ?_BBPurgeAllThread@@YGKPAX@Z @ 0x69AF42C0
 * Callers:
 *     <none>
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHEmptyRecycleBinW@12 @ 0x69AD4FC0 (_SHEmptyRecycleBinW@12.c)
 */

DWORD __thiscall _BBPurgeAllThread(void *this, HWND hwnd)
{
  _BYTE v3[16]; // [esp+4h] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)ShellTask_BitBucket_PurgeAllThread_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v3);
  SHEmptyRecycleBinW(hwnd, 0, 0);
  _InterlockedExchange(&g_bPurging, 0);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)&g_bPurging,
      (const EVENT_DESCRIPTOR *)ShellTask_BitBucket_PurgeAllThread_Stop,
      (int)&g_bPurging,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v3);
  return 0;
}
