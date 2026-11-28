/*
 * XREFs of sub_180037730 @ 0x180037730
 * Callers:
 *     sub_180036B78 @ 0x180036B78 (sub_180036B78.c)
 *     sub_1800D0930 @ 0x1800D0930 (sub_1800D0930.c)
 *     sub_180502140 @ 0x180502140 (sub_180502140.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180037730(__int64 a1, __int64 a2)
{
  char v4; // bl
  unsigned int v5; // edi
  HKEY hKey; // [rsp+30h] [rbp-38h] BYREF
  DWORD cbData; // [rsp+38h] [rbp-30h] BYREF
  DWORD Type; // [rsp+3Ch] [rbp-2Ch] BYREF

  v4 = 1;
  v5 = -2147467259;
  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", 0, 1u, &hKey) )
  {
    cbData = 800;
    if ( !RegQueryValueExW(hKey, (LPCWSTR)(a1 + 1148), 0LL, &Type, (LPBYTE)a2, &cbData) && Type == 3 && cbData == 800 )
    {
      if ( *(_WORD *)a2 != 0xC37A || *(_WORD *)(a2 + 2) != 1 )
        v4 = 0;
      v5 = v4 == 0 ? 0x80004005 : 0;
    }
    RegCloseKey(hKey);
  }
  return v5;
}
