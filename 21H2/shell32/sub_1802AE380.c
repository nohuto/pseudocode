/*
 * XREFs of sub_1802AE380 @ 0x1802AE380
 * Callers:
 *     sub_1802AED0C @ 0x1802AED0C (sub_1802AED0C.c)
 * Callees:
 *     sub_1800AF960 @ 0x1800AF960 (sub_1800AF960.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802AE380(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // r8
  WCHAR *v3; // rcx
  WCHAR v4; // ax
  WCHAR *v5; // rax
  HKEY hkey; // [rsp+40h] [rbp-C0h] BYREF
  DWORD pcbData; // [rsp+48h] [rbp-B8h] BYREF
  int pvData; // [rsp+4Ch] [rbp-B4h] BYREF
  _BYTE v10[80]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR SubKey[168]; // [rsp+A0h] [rbp-60h] BYREF

  v1 = 0;
  if ( (int)api_ms_win_shlwapi_ie_l1_1_0_24(a1, v10, 39LL) >= 0 )
  {
    v2 = 167LL;
    v3 = SubKey;
    do
    {
      if ( v2 == -2147483479 )
        break;
      v4 = *(WCHAR *)((char *)v3 + (char *)L"Software\\Classes\\CLSID\\" - (char *)SubKey);
      if ( !v4 )
        break;
      *v3++ = v4;
      --v2;
    }
    while ( v2 );
    v5 = v3 - 1;
    if ( v2 )
      v5 = v3;
    *v5 = 0;
    if ( v2
      && (int)sub_1800AF960(SubKey, 167LL, (__int64)v10) >= 0
      && (!RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x101u, &hkey)
       || !RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x201u, &hkey)) )
    {
      pcbData = 4;
      if ( !RegGetValueW(hkey, 0LL, L"DisableLowILProcessIsolation", 0x18u, 0LL, &pvData, &pcbData) && pvData )
        v1 = 1;
      RegCloseKey(hkey);
    }
  }
  return v1;
}
