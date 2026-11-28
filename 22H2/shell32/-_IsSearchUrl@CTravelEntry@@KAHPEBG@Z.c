/*
 * XREFs of ?_IsSearchUrl@CTravelEntry@@KAHPEBG@Z @ 0x1800DB11C
 * Callers:
 *     ?_UpdateFromTLClient@CTravelEntry@@IEAAJPEAUIUnknown@@PEAPEAUIStream@@H@Z @ 0x1800DAE58 (-_UpdateFromTLClient@CTravelEntry@@IEAAJPEAUIUnknown@@PEAPEAUIStream@@H@Z.c)
 * Callees:
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x18008F114 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1801513B0 (_alloca_probe.c)
 */

__int64 __fastcall CTravelEntry::_IsSearchUrl(char *a1)
{
  unsigned __int16 v1; // ax
  unsigned int v2; // ebx
  int v3; // r8d
  __int64 v4; // rdx
  DWORD pcbData; // [rsp+30h] [rbp-1078h] BYREF
  _BYTE pvData[12]; // [rsp+34h] [rbp-1074h] BYREF
  WCHAR pszValue[2088]; // [rsp+40h] [rbp-1068h] BYREF

  v1 = *(_WORD *)a1;
  v2 = 0;
  v3 = 0;
  if ( *(_WORD *)a1 )
  {
    v4 = 0LL;
    do
    {
      if ( v1 == 63 )
        break;
      ++v4;
      ++v3;
      v1 = *(_WORD *)&a1[2 * v4];
    }
    while ( v1 );
  }
  if ( (int)StringCchCopyNW((char *)pszValue, 2084LL, a1, v3) >= 0 )
  {
    pcbData = 4;
    LOBYTE(v2) = SHGetValueW(
                   HKEY_CURRENT_USER,
                   L"Software\\Microsoft\\Internet Explorer\\SearchProviders\\",
                   pszValue,
                   0LL,
                   pvData,
                   &pcbData) == 0;
  }
  return v2;
}
