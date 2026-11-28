/*
 * XREFs of sub_18048AAA0 @ 0x18048AAA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall sub_18048AAA0(DirectUI::Element *a1, int a2, int a3, int a4, int a5)
{
  bool result; // al

  result = 0;
  if ( *((_BYTE *)a1 + 301) )
    return DirectUI::Element::EnsureVisible(a1, a2, a3, a4, a5);
  return result;
}
