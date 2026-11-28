/*
 * XREFs of sub_1803317DC @ 0x1803317DC
 * Callers:
 *     sub_18033794C @ 0x18033794C (sub_18033794C.c)
 *     sub_180338140 @ 0x180338140 (sub_180338140.c)
 * Callees:
 *     <none>
 */

struct DirectUI::Element *__fastcall sub_1803317DC(__int64 a1)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *v3; // rbx
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v5; // rdi
  DirectUI::Element *v6; // rbx
  unsigned __int16 v7; // ax

  v2 = StrToID(L"eltPauseButton");
  v3 = 0LL;
  Descendent = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(a1 + 152), v2);
  v5 = Descendent;
  if ( Descendent && DirectUI::Element::GetEnabled(Descendent) )
    v3 = v5;
  if ( !v3 )
  {
    v6 = *(DirectUI::Element **)(a1 + 152);
    v7 = StrToID(L"eltCancelButton");
    return DirectUI::Element::FindDescendent(v6, v7);
  }
  return v3;
}
