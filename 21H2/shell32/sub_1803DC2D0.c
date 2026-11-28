/*
 * XREFs of sub_1803DC2D0 @ 0x1803DC2D0
 * Callers:
 *     sub_1803DC6E8 @ 0x1803DC6E8 (sub_1803DC6E8.c)
 *     sub_1803DCD40 @ 0x1803DCD40 (sub_1803DCD40.c)
 * Callees:
 *     sub_1800546DC @ 0x1800546DC (sub_1800546DC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_1803DC2D0(HKEY hKey, LPCWSTR lpSubKey, _WORD *a3)
{
  LSTATUS v6; // eax
  int v7; // ebx
  __int16 v8; // ax
  HKEY hKeya; // [rsp+30h] [rbp-38h] BYREF
  DWORD cbData; // [rsp+38h] [rbp-30h] BYREF
  BYTE Data[4]; // [rsp+3Ch] [rbp-2Ch] BYREF

  memset(a3, 0, 0x192uLL);
  v6 = RegOpenKeyExW(hKey, lpSubKey, 0, 0x20019u, &hKeya);
  v7 = v6;
  if ( v6 > 0 )
    v7 = (unsigned __int16)v6 | 0x80070000;
  if ( v7 >= 0 )
  {
    if ( sub_1800546DC(hKeya, 0LL, L"Section", 2u, a3, 0x64u) >= 0
      || (v7 = sub_1800546DC(hKey, 0LL, L"Section", 2u, a3, 0x64u), v7 >= 0) )
    {
      v7 = sub_1800546DC(hKeya, 0LL, L"Key", 2u, a3 + 100, 0x64u);
      if ( v7 >= 0 )
      {
        cbData = 4;
        if ( RegQueryValueExW(hKeya, L"VarType", 0LL, 0LL, Data, &cbData) )
          v8 = 31;
        else
          v8 = *(_WORD *)Data;
        a3[200] = v8;
      }
    }
    RegCloseKey(hKeya);
  }
  return (unsigned int)v7;
}
