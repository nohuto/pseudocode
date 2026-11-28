/*
 * XREFs of DnsHostnameToComputerNameExW @ 0x180129B90
 * Callers:
 *     BaseSetDnsName @ 0x18012CF28 (BaseSetDnsName.c)
 * Callees:
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180011030 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     LCMapStringEx @ 0x180014A50 (LCMapStringEx.c)
 *     BaseSetLastNTError @ 0x18002E0B0 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x18008ED40 (__security_check_cookie.c)
 *     RtlStringCchCopyNW @ 0x1801067E0 (RtlStringCchCopyNW.c)
 */

BOOL __stdcall DnsHostnameToComputerNameExW(LPCWSTR Hostname, LPWSTR ComputerName, LPDWORD nSize)
{
  NTSTATUS v5; // ebx
  __int64 v6; // r9
  WCHAR *v7; // rax
  BOOL v8; // edi
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // rdx
  WCHAR SrcStr[16]; // [rsp+50h] [rbp-88h] BYREF
  WCHAR DestStr[16]; // [rsp+70h] [rbp-68h] BYREF

  v5 = RtlStringCchCopyNW(SrcStr, 16LL, (__int64)Hostname, 0xFuLL);
  if ( v5 < 0 )
    goto LABEL_13;
  v6 = 16LL;
  v7 = SrcStr;
  v8 = 1;
  do
  {
    if ( !*v7 )
      break;
    ++v7;
    --v6;
  }
  while ( v6 );
  v5 = v6 == 0 ? 0xC000000D : 0;
  v9 = (16 - v6) & ((unsigned __int128)-(__int128)(unsigned __int64)v6 >> 64) & -(__int64)(v6 != 0);
  if ( !v6 )
    goto LABEL_13;
  if ( LCMapStringEx(0LL, 0x200u, SrcStr, -1, DestStr, 16, 0LL, 0LL, 0LL) )
    v5 = RtlStringCchCopyW((char *)SrcStr, 16LL, (char *)DestStr);
  if ( v5 >= 0 )
  {
    v10 = *nSize;
    if ( v10 < v9 )
    {
      BaseSetLastNTError(-2147483643);
      v8 = 0;
    }
    else
    {
      RtlStringCchCopyW((char *)ComputerName, v10, (char *)SrcStr);
    }
    *nSize = v9;
  }
  else
  {
LABEL_13:
    BaseSetLastNTError(v5);
    return 0;
  }
  return v8;
}
