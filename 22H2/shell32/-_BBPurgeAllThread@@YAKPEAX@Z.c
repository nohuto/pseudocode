/*
 * XREFs of ?_BBPurgeAllThread@@YAKPEAX@Z @ 0x180342F10
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180092BE0 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     SHEmptyRecycleBinW @ 0x1802CB4C0 (SHEmptyRecycleBinW.c)
 */

__int64 __fastcall _BBPurgeAllThread(HWND a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  _BYTE v7[16]; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v8[16]; // [rsp+40h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)a1,
      &ShellTask_BitBucket_PurgeAllThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v7);
  SHEmptyRecycleBinW(a1, 0LL, 0);
  _InterlockedExchange(&g_bPurging, 0);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v4,
      &ShellTask_BitBucket_PurgeAllThread_Stop,
      v5,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v8);
  return 0LL;
}
