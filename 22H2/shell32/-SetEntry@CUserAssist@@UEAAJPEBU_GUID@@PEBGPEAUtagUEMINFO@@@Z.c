/*
 * XREFs of ?SetEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x18050E6A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetLogAndEncodedPath@@YAHPEBU_GUID@@PEBGPEAGKPEAPEAVCUADBLog@@@Z @ 0x180057744 (-_GetLogAndEncodedPath@@YAHPEBU_GUID@@PEBGPEAGKPEAPEAVCUADBLog@@@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180092BE0 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?_Lock@CUserAssist@@AEAAJH@Z @ 0x180112F98 (-_Lock@CUserAssist@@AEAAJH@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1801513B0 (_alloca_probe.c)
 *     ?_MayAdvanceOtherLogSession@CUserAssist@@AEAAXPEBU_GUID@@@Z @ 0x18050E96C (-_MayAdvanceOtherLogSession@CUserAssist@@AEAAXPEBU_GUID@@@Z.c)
 *     ?SetCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@I@Z @ 0x18050F5B4 (-SetCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@I@Z.c)
 *     ?SetExcludeNewAppFromMFU@CUADBLog@@QEAAJPEBGH@Z @ 0x18050F6BC (-SetExcludeNewAppFromMFU@CUADBLog@@QEAAJPEBGH@Z.c)
 *     ?SetFileTime@CUADBLog@@QEAAJPEBGPEBU_FILETIME@@@Z @ 0x18050F7FC (-SetFileTime@CUADBLog@@QEAAJPEBGPEBU_FILETIME@@@Z.c)
 *     ?SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x18050F8EC (-SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z.c)
 */

__int64 __fastcall CUserAssist::SetEntry(
        HANDLE *this,
        const struct _GUID *a2,
        const unsigned __int16 *a3,
        const struct _FILETIME *a4)
{
  __int64 v8; // rcx
  __int64 v9; // r8
  bool v10; // zf
  DWORD dwHighDateTime; // eax
  CUADBLog *v12; // rdi
  CUserAssist *v13; // rcx
  struct CUADBLog *v15[2]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v16[2088]; // [rsp+40h] [rbp-C0h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Shell32_UA_SetEntry_Start,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v15);
  if ( (unsigned int)_GetLogAndEncodedPath(a2, a3, v16, (__int64)a4, v15) )
  {
    v10 = (a4->dwHighDateTime & 0x2F) == 0;
    a4->dwHighDateTime &= 0x2Fu;
    if ( !v10 && (CUserAssist::_Lock(this, 0) & 0x80000000) == 0 )
    {
      dwHighDateTime = a4->dwHighDateTime;
      v12 = v15[0];
      if ( (dwHighDateTime & 1) != 0 )
      {
        CUADBLog::SetFileTime(v15[0], v16, a4 + 3);
        dwHighDateTime = a4->dwHighDateTime;
      }
      if ( (dwHighDateTime & 2) != 0 )
      {
        CUADBLog::SetCount(v12, v16, 0LL, a4[1].dwHighDateTime);
        dwHighDateTime = a4->dwHighDateTime;
      }
      if ( (dwHighDateTime & 4) != 0 )
      {
        CUADBLog::SetCount(v12, v16, 1LL, a4[2].dwLowDateTime);
        dwHighDateTime = a4->dwHighDateTime;
      }
      if ( (dwHighDateTime & 8) != 0 )
      {
        CUADBLog::SetUserTime(v12, v16, a4[2].dwHighDateTime, (int *)v15);
        if ( LODWORD(v15[0]) )
          CUserAssist::_MayAdvanceOtherLogSession(v13, a2);
      }
      if ( (a4->dwHighDateTime & 0x20) != 0 )
        CUADBLog::SetExcludeNewAppFromMFU(v12, v16, a4[4].dwLowDateTime);
      ReleaseMutex(this[3]);
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v8, &Shell32_UA_SetEntry_Stop, v9, 1u, (PEVENT_DATA_DESCRIPTOR)v15);
  return 0LL;
}
