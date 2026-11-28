/*
 * XREFs of ?MapUmfdVirtualAccount@@YAJXZ @ 0x1400344C4
 * Callers:
 *     ?LaunchUmfdHostWithVirtualAccount@@YAHXZ @ 0x140033B20 (-LaunchUmfdHostWithVirtualAccount@@YAHXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1400262A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x140039100 (__security_check_cookie.c)
 */

__int64 MapUmfdVirtualAccount(void)
{
  int v0; // ebx
  NTSTATUS v1; // ebx
  int v2; // eax
  int v3; // eax
  PSID v5; // [rsp+60h] [rbp-A0h] BYREF
  PSID Sid; // [rsp+68h] [rbp-98h] BYREF
  PVOID Buffer; // [rsp+70h] [rbp-90h] BYREF
  PVOID v8; // [rsp+78h] [rbp-88h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+80h] [rbp-80h] BYREF
  _OWORD v10[2]; // [rsp+90h] [rbp-70h] BYREF
  PSID v11; // [rsp+B0h] [rbp-50h]
  __int16 v12; // [rsp+B8h] [rbp-48h]
  int v13; // [rsp+BAh] [rbp-46h]
  __int16 v14; // [rsp+BEh] [rbp-42h]
  _UNICODE_STRING v15; // [rsp+C0h] [rbp-40h] BYREF
  __int16 v16; // [rsp+D0h] [rbp-30h]
  _BYTE v17[22]; // [rsp+D2h] [rbp-2Eh]
  __int16 v18; // [rsp+E8h] [rbp-18h]
  int v19; // [rsp+EAh] [rbp-16h]
  __int16 v20; // [rsp+EEh] [rbp-12h]
  _UNICODE_STRING v21; // [rsp+F0h] [rbp-10h] BYREF
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+100h] [rbp+0h] BYREF

  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  Sid = 0LL;
  v5 = 0LL;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  v0 = StringCchPrintfW((unsigned __int16 *)gwszUmfdAccountName, 32LL, L"UMFD-%d", NtCurrentPeb()->SessionId);
  if ( v0 >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"Font Driver Host");
    RtlInitUnicodeString(&v21, gwszUmfdAccountName);
    v1 = RtlAllocateAndInitializeSid(&IdentifierAuthority, 1u, 0x60u, 0, 0, 0, 0, 0, 0, 0, &Sid);
    if ( v1 < 0
      || (v1 = RtlAllocateAndInitializeSid(
                 &IdentifierAuthority,
                 3u,
                 0x60u,
                 0,
                 NtCurrentPeb()->SessionId,
                 0,
                 0,
                 0,
                 0,
                 0,
                 &v5),
          v1 < 0) )
    {
      v0 = v1 | 0x10000000;
    }
    else
    {
      Buffer = 0LL;
      v18 = 0;
      v16 = 0;
      v19 = 0;
      *(_OWORD *)v17 = 0LL;
      v20 = 0;
      v0 = 0;
      *(_QWORD *)&v17[14] = Sid;
      v15 = DestinationString;
      v2 = LsaLookupManageSidNameMapping(0LL, &v15, &Buffer);
      if ( v2 < 0 )
        v0 = v2 | 0x10000000;
      if ( Buffer )
      {
        if ( v0 < 0 && (unsigned int)(*(_DWORD *)Buffer - 2) <= 1 )
          v0 = 0;
        LsaLookupFreeMemory(Buffer);
      }
      if ( v0 >= 0 )
      {
        v8 = 0LL;
        v12 = 0;
        v13 = 0;
        v14 = 0;
        v0 = 0;
        v11 = v5;
        v10[0] = DestinationString;
        v10[1] = v21;
        v3 = LsaLookupManageSidNameMapping(0LL, v10, &v8);
        if ( v3 < 0 )
          v0 = v3 | 0x10000000;
        if ( v8 )
        {
          if ( v0 < 0 && (unsigned int)(*(_DWORD *)v8 - 2) <= 1 )
            v0 = 0;
          LsaLookupFreeMemory(v8);
        }
      }
    }
  }
  if ( v5 )
    RtlFreeSid(v5);
  if ( Sid )
    RtlFreeSid(Sid);
  return (unsigned int)v0;
}
