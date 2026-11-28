/*
 * XREFs of sub_180336F38 @ 0x180336F38
 * Callers:
 *     sub_18032E5C4 @ 0x18032E5C4 (sub_18032E5C4.c)
 *     sub_180330EE0 @ 0x180330EE0 (sub_180330EE0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180336F38(__int64 a1, _BYTE *a2)
{
  DirectUI::Element *v2; // rbx
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v6; // rbx

  v2 = *(DirectUI::Element **)(a1 + 152);
  v4 = StrToID(L"eltInterruptPane");
  Descendent = DirectUI::Element::FindDescendent(v2, v4);
  v6 = Descendent;
  if ( a2 )
    *a2 = DirectUI::Element::GetKeyWithin(Descendent);
  DirectUI::Element::DestroyAll(v6, 0);
  return sub_180475EB0(0LL, v6);
}
