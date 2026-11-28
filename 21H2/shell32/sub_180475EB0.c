/*
 * XREFs of sub_180475EB0 @ 0x180475EB0
 * Callers:
 *     sub_1803294E0 @ 0x1803294E0 (sub_1803294E0.c)
 *     sub_18032E5C4 @ 0x18032E5C4 (sub_18032E5C4.c)
 *     sub_18032E850 @ 0x18032E850 (sub_18032E850.c)
 *     sub_180330EE0 @ 0x180330EE0 (sub_180330EE0.c)
 *     sub_1803321EC @ 0x1803321EC (sub_1803321EC.c)
 *     sub_180335E6C @ 0x180335E6C (sub_180335E6C.c)
 *     sub_180336F38 @ 0x180336F38 (sub_180336F38.c)
 *     sub_180339424 @ 0x180339424 (sub_180339424.c)
 *     sub_180475248 @ 0x180475248 (sub_180475248.c)
 *     sub_180476394 @ 0x180476394 (sub_180476394.c)
 *     sub_180476778 @ 0x180476778 (sub_180476778.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_180475EB0(bool a1, DirectUI::Element *a2)
{
  int result; // eax

  result = 0;
  if ( a2 )
  {
    result = DirectUI::Element::SetLayoutPos(a2, 4 * a1 - 3);
    if ( result >= 0 )
      return DirectUI::Element::SetVisible(a2, a1);
  }
  return result;
}
