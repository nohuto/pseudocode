/*
 * XREFs of sub_180445580 @ 0x180445580
 * Callers:
 *     <none>
 * Callees:
 *     sub_18058334C @ 0x18058334C (sub_18058334C.c)
 */

__int64 __fastcall sub_180445580(__int64 a1, _DWORD *a2)
{
  DirectUI::Element *v2; // rdi

  *a2 = 0;
  v2 = (DirectUI::Element *)(a1 - 232);
  if ( (int)sub_18058334C(a1 - 232) >= 0 && DirectUI::Element::GetKeyWithin(v2) )
    *a2 = 1;
  return 0LL;
}
