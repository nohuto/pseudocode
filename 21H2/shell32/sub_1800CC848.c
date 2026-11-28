/*
 * XREFs of sub_1800CC848 @ 0x1800CC848
 * Callers:
 *     sub_1800CD1B4 @ 0x1800CD1B4 (sub_1800CD1B4.c)
 * Callees:
 *     sub_1800546DC @ 0x1800546DC (sub_1800546DC.c)
 *     sub_180093990 @ 0x180093990 (sub_180093990.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800CC848(HKEY a1, const WCHAR *a2, __int64 a3)
{
  int v4; // edi
  unsigned int v5; // ebx
  const WCHAR **v6; // rsi
  const WCHAR *v7; // r8
  bool v8; // al
  const WCHAR *v9; // rdx
  _WORD *v11; // [rsp+20h] [rbp-38h]
  HKEY hKey; // [rsp+30h] [rbp-28h] BYREF

  v4 = sub_180093990(a1, a2, a3, &hKey);
  if ( v4 >= 0 )
  {
    v5 = 0;
    v6 = (const WCHAR **)off_1806FF7E0;
    do
    {
      if ( v5 >= 2 )
        break;
      v7 = *v6;
      v8 = *v6 && *v7 == 46;
      v11 = (_WORD *)(a3 + 78LL * (int)v5);
      v9 = L"FileAssociations";
      if ( !v8 )
        v9 = L"UrlAssociations";
      ++v5;
      ++v6;
      v4 = sub_1800546DC(hKey, v9, v7, 2u, v11, 0x27u);
    }
    while ( v4 >= 0 );
    RegCloseKey(hKey);
  }
  return (unsigned int)v4;
}
