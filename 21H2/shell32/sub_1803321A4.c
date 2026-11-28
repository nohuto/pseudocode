/*
 * XREFs of sub_1803321A4 @ 0x1803321A4
 * Callers:
 *     sub_180327F90 @ 0x180327F90 (sub_180327F90.c)
 *     sub_180339784 @ 0x180339784 (sub_180339784.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1803321A4(__int64 a1)
{
  int result; // eax

  result = -2147418113;
  if ( !*(_BYTE *)(a1 + 158) )
  {
    result = DirectUI::Element::SetContentString(*(DirectUI::Element **)a1, &pszStart);
    if ( result >= 0 )
      *(_BYTE *)(a1 + 158) = 1;
  }
  return result;
}
