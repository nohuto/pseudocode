/*
 * XREFs of sub_180327144 @ 0x180327144
 * Callers:
 *     sub_180334454 @ 0x180334454 (sub_180334454.c)
 *     sub_18033794C @ 0x18033794C (sub_18033794C.c)
 *     sub_180338140 @ 0x180338140 (sub_180338140.c)
 * Callees:
 *     <none>
 */

DirectUI::Element *__fastcall sub_180327144(DirectUI::Element *a1, unsigned __int16 a2)
{
  __int64 v2; // rbx
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v4; // rdi

  v2 = 0LL;
  Descendent = DirectUI::Element::FindDescendent(a1, a2);
  v4 = Descendent;
  if ( Descendent && DirectUI::Element::GetLayoutPos(Descendent) != -3 )
    return v4;
  return (DirectUI::Element *)v2;
}
