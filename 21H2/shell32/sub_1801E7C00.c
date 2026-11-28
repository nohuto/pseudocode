/*
 * XREFs of sub_1801E7C00 @ 0x1801E7C00
 * Callers:
 *     <none>
 * Callees:
 *     sub_18043934C @ 0x18043934C (sub_18043934C.c)
 */

int __fastcall sub_1801E7C00(__int64 a1, __int64 a2, __int64 a3, DirectUI::Element **a4)
{
  int result; // eax

  result = sub_18043934C();
  if ( result >= 0 )
    return DirectUI::Element::SetActive(*a4, 0);
  return result;
}
