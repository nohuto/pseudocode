/*
 * XREFs of sub_180340B20 @ 0x180340B20
 * Callers:
 *     sub_180340040 @ 0x180340040 (sub_180340040.c)
 * Callees:
 *     sub_18004C924 @ 0x18004C924 (sub_18004C924.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180340B20(__int64 a1, HKEY a2, const WCHAR *a3)
{
  int v6; // eax
  const wchar_t *v7; // rdx
  int v8; // ebx
  LSTATUS v9; // eax
  HKEY hKey; // [rsp+30h] [rbp-248h] BYREF
  WCHAR SubKey[264]; // [rsp+40h] [rbp-238h] BYREF

  v6 = StrCmpICW(a3, L"|");
  v7 = L"Windows.separator";
  if ( v6 )
    v7 = a3;
  v8 = sub_180093F10((char *)SubKey, 260LL, (const char *)L"%ws\\%ws", L"Shell", v7);
  if ( v8 >= 0 )
  {
    hKey = 0LL;
    v9 = RegOpenKeyExW(a2, SubKey, 0, 9u, &hKey);
    v8 = v9;
    if ( v9 > 0 )
      v8 = (unsigned __int16)v9 | 0x80070000;
    if ( v8 >= 0 )
    {
      v8 = sub_18004C924(hKey, 0LL, L"VerbList", 0x10000020u, (LPVOID *)(a1 + 88));
      RegCloseKey(hKey);
    }
  }
  return (unsigned int)v8;
}
