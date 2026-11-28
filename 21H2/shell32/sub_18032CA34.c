/*
 * XREFs of sub_18032CA34 @ 0x18032CA34
 * Callers:
 *     unknown_libname_812 @ 0x18032441C (unknown_libname_812.c)
 *     sub_180324750 @ 0x180324750 (sub_180324750.c)
 *     sub_180324EF0 @ 0x180324EF0 (sub_180324EF0.c)
 *     sub_180328D00 @ 0x180328D00 (sub_180328D00.c)
 *     sub_180329780 @ 0x180329780 (sub_180329780.c)
 *     sub_1803310EC @ 0x1803310EC (sub_1803310EC.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18032CA34(__int64 a1)
{
  DirectUI::Element *v2; // rcx

  v2 = *(DirectUI::Element **)(a1 + 8);
  if ( v2 )
  {
    DirectUI::Element::RemoveListener(v2, (struct DirectUI::IElementListener *)a1);
    *(_QWORD *)(a1 + 8) = 0LL;
  }
}
