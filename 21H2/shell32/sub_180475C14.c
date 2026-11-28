/*
 * XREFs of sub_180475C14 @ 0x180475C14
 * Callers:
 *     sub_180335C1C @ 0x180335C1C (sub_180335C1C.c)
 *     sub_180335E6C @ 0x180335E6C (sub_180335E6C.c)
 *     sub_180335FF0 @ 0x180335FF0 (sub_180335FF0.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_180475C14(DirectUI::Element *a1)
{
  int result; // eax

  result = 0;
  if ( a1 )
  {
    result = DirectUI::Element::SetLayoutPos(a1, -2);
    if ( result >= 0 )
      return DirectUI::Element::SetVisible(a1, 0);
  }
  return result;
}
