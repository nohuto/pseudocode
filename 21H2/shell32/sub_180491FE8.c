/*
 * XREFs of sub_180491FE8 @ 0x180491FE8
 * Callers:
 *     sub_18048F14C @ 0x18048F14C (sub_18048F14C.c)
 *     sub_18049047C @ 0x18049047C (sub_18049047C.c)
 *     sub_180492278 @ 0x180492278 (sub_180492278.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_180491FE8(__int64 a1, DirectUI::Element *a2, bool a3)
{
  BOOL v4; // ebx
  int result; // eax

  v4 = a3;
  result = DirectUI::Element::SetVisible(a2, a3);
  if ( result >= 0 )
    return DirectUI::Element::SetLayoutPos(a2, 4 * v4 - 3);
  return result;
}
