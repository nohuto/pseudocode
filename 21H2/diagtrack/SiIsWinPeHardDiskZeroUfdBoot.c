/*
 * XREFs of SiIsWinPeHardDiskZeroUfdBoot @ 0x1802B1148
 * Callers:
 *     SiGetBiosSystemDisk @ 0x1802B0E40 (SiGetBiosSystemDisk.c)
 * Callees:
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     _snwscanf_s @ 0x180149E04 (_snwscanf_s.c)
 *     SiGetBootDeviceNameFromRegistry @ 0x1802AF5F8 (SiGetBootDeviceNameFromRegistry.c)
 *     SiIsWinPEBoot @ 0x1802AFC94 (SiIsWinPEBoot.c)
 *     SiIssueSynchronousIoctl @ 0x1802AFD1C (SiIssueSynchronousIoctl.c)
 *     SiTranslateSymbolicLink @ 0x1802AFEF8 (SiTranslateSymbolicLink.c)
 */

bool __fastcall SiIsWinPeHardDiskZeroUfdBoot(__int64 a1, __int64 a2, __int64 a3, ULONG a4)
{
  bool result; // al
  __int64 v5; // r8
  int v6; // r9d
  char v7; // bl
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // r9
  int v11; // eax
  bool v12; // zf
  int v13; // [rsp+30h] [rbp-9h] BYREF
  int v14; // [rsp+34h] [rbp-5h] BYREF
  int v15; // [rsp+38h] [rbp-1h] BYREF
  wchar_t *Buffer; // [rsp+40h] [rbp+7h] BYREF
  const WCHAR *v17; // [rsp+48h] [rbp+Fh] BYREF
  int v18; // [rsp+50h] [rbp+17h] BYREF
  __int64 v19; // [rsp+54h] [rbp+1Bh]
  __int128 v20; // [rsp+60h] [rbp+27h] BYREF
  __int128 v21; // [rsp+70h] [rbp+37h]
  __int64 v22; // [rsp+80h] [rbp+47h]

  result = SiIsWinPEBoot(a1, a2, a3, a4);
  v7 = 0;
  if ( result )
  {
    if ( (int)SiGetBootDeviceNameFromRegistry((int)L"FirmwareBootDevice", &Buffer, v5, v6) >= 0 )
    {
      v8 = -1LL;
      do
        ++v8;
      while ( Buffer[v8] );
      if ( snwscanf_s(Buffer, v8 + 1, L"multi(%d)disk(%d)rdisk(%d)", &v13, &v14, &v15) == 3
        && !v13
        && !v14
        && !v15
        && SiTranslateSymbolicLink(L"\\ArcName\\multi(0)disk(0)rdisk(0)", (PWCH *)&v17) >= 0 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
        v22 = 0LL;
        v19 = 0LL;
        v20 = 0LL;
        v18 = 0;
        v21 = 0LL;
        v11 = SiIssueSynchronousIoctl(v17, v9, &v18, v10, &v20, 0x28u);
        if ( v11 >= 0 )
          v12 = HIDWORD(v21) == 7;
        else
          v12 = v11 == -1073741766;
        if ( v12 )
          return 1;
      }
    }
    return v7;
  }
  return result;
}
