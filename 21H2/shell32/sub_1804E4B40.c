/*
 * XREFs of sub_1804E4B40 @ 0x1804E4B40
 * Callers:
 *     sub_1804E41C0 @ 0x1804E41C0 (sub_1804E41C0.c)
 *     sub_1804E4C20 @ 0x1804E4C20 (sub_1804E4C20.c)
 * Callees:
 *     sub_1800546DC @ 0x1800546DC (sub_1800546DC.c)
 *     sub_18050AA40 @ 0x18050AA40 (sub_18050AA40.c)
 */

__int64 __fastcall sub_1804E4B40(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _WORD *a5, unsigned int a6)
{
  *a5 = 0;
  if ( sub_1800546DC(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"Wallpaper", 2u, a5, a6) < 0 )
    return 1LL;
  else
    return sub_18050AA40(a5, a6);
}
