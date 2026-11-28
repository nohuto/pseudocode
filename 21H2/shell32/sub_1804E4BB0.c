/*
 * XREFs of sub_1804E4BB0 @ 0x1804E4BB0
 * Callers:
 *     sub_1804E4250 @ 0x1804E4250 (sub_1804E4250.c)
 *     sub_1804E4570 @ 0x1804E4570 (sub_1804E4570.c)
 * Callees:
 *     sub_1800546DC @ 0x1800546DC (sub_1800546DC.c)
 *     sub_18006A044 @ 0x18006A044 (sub_18006A044.c)
 *     sub_1804E4C20 @ 0x1804E4C20 (sub_1804E4C20.c)
 */

void __fastcall sub_1804E4BB0(__int64 a1)
{
  if ( !*(_DWORD *)(a1 + 1120) )
  {
    *(_DWORD *)(a1 + 1120) = 1;
    sub_1804E4C20();
    sub_1800546DC(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"Pattern", 2u, (_WORD *)(a1 + 564), 0x104u);
    *(_DWORD *)(a1 + 1104) = sub_18006A044();
  }
}
