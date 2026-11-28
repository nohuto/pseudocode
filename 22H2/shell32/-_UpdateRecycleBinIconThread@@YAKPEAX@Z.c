/*
 * XREFs of ?_UpdateRecycleBinIconThread@@YAKPEAX@Z @ 0x1800BDE30
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180092BE0 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?_UpdateRecycleBinIcon@@YAXXZ @ 0x1800BDE80 (-_UpdateRecycleBinIcon@@YAXXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

__int64 __fastcall _UpdateRecycleBinIconThread(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  __int64 v4; // r8
  _BYTE v6[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      a1,
      &ShellTask_BitBucket_UpdateRecycleBinIconThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v6);
  _UpdateRecycleBinIcon();
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v3,
      &ShellTask_BitBucket_UpdateRecycleBinIconThread_Stop,
      v4,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v6);
  return 0LL;
}
