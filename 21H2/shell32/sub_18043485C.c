/*
 * XREFs of sub_18043485C @ 0x18043485C
 * Callers:
 *     sub_180434100 @ 0x180434100 (sub_180434100.c)
 * Callees:
 *     sub_1800AF960 @ 0x1800AF960 (sub_1800AF960.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18043485C(const GUID *a1, __int64 a2)
{
  signed int v3; // ebx
  __int64 v4; // r8
  WCHAR *v5; // rcx
  WCHAR v6; // ax
  WCHAR *v7; // rax
  HKEY hKey; // [rsp+30h] [rbp-1C8h] BYREF
  OLECHAR sz[40]; // [rsp+40h] [rbp-1B8h] BYREF
  WCHAR SubKey[168]; // [rsp+90h] [rbp-168h] BYREF

  if ( StringFromGUID2(a1, sz, 39) )
  {
    v4 = 167LL;
    v5 = SubKey;
    do
    {
      if ( v4 == -2147483479 )
        break;
      v6 = *(WCHAR *)((char *)v5 + (char *)L"Software\\Classes\\CLSID\\" - (char *)SubKey);
      if ( !v6 )
        break;
      *v5++ = v6;
      --v4;
    }
    while ( v4 );
    v7 = v5 - 1;
    if ( v4 )
      v7 = v5;
    *v7 = 0;
    v3 = v4 == 0 ? 0x8007007A : 0;
    if ( v4 )
    {
      v3 = sub_1800AF960(SubKey, 167LL, (__int64)sz);
      if ( v3 >= 0 )
      {
        if ( RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 1u, &hKey) )
        {
          return (unsigned int)sub_1800B4744();
        }
        else
        {
          v3 = SHCORE_126(hKey, L"DisplayName", a2, 200LL);
          RegCloseKey(hKey);
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v3;
}
