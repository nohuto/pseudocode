/*
 * XREFs of sub_1804E4A58 @ 0x1804E4A58
 * Callers:
 *     sub_1804E4E0C @ 0x1804E4E0C (sub_1804E4E0C.c)
 * Callees:
 *     sub_1800373C8 @ 0x1800373C8 (sub_1800373C8.c)
 *     sub_1800546DC @ 0x1800546DC (sub_1800546DC.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802374E0 @ 0x1802374E0 (sub_1802374E0.c)
 */

__int64 __fastcall sub_1804E4A58(__int64 a1, const WCHAR *a2, unsigned int a3, BYTE *a4)
{
  int v7; // edi
  BYTE v9[528]; // [rsp+30h] [rbp-248h] BYREF

  *(_WORD *)v9 = 0;
  sub_1800546DC(HKEY_CURRENT_USER, a2, L"WallpaperSource", 2u, v9, 0x104u);
  v7 = sub_1802374E0(HKEY_CURRENT_USER, a2, L"WallpaperSource", a4);
  if ( v7 >= 0 && (int)sub_1800373C8(a4, ~(unsigned __int8)(a3 >> 5) & 2 | 1u) < 0 )
  {
    v7 = sub_1800B4744();
    sub_1802374E0(HKEY_CURRENT_USER, a2, L"WallpaperSource", v9);
  }
  return (unsigned int)v7;
}
