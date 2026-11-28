/*
 * XREFs of sub_1804755A4 @ 0x1804755A4
 * Callers:
 *     sub_180475248 @ 0x180475248 (sub_180475248.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1804755A4(DirectUI::Element *a1)
{
  char v1; // bl

  v1 = 0;
  if ( a1 )
    return DirectUI::Element::GetKeyWithin(a1);
  return v1;
}
