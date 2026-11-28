/*
 * XREFs of sub_1803360DC @ 0x1803360DC
 * Callers:
 *     sub_180335D2C @ 0x180335D2C (sub_180335D2C.c)
 * Callees:
 *     sub_180333B10 @ 0x180333B10 (sub_180333B10.c)
 */

__int64 __fastcall sub_1803360DC(__int64 a1, __int64 a2)
{
  DirectUI::Element *v2; // rbx
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v7; // rbx
  unsigned __int16 v8; // ax

  v2 = *(DirectUI::Element **)(a1 + 152);
  v5 = StrToID(L"eltRegularTile");
  Descendent = DirectUI::Element::FindDescendent(v2, v5);
  *(_QWORD *)(a2 + 8) = Descendent;
  if ( DirectUI::Element::GetLayoutPos(Descendent) == -3 )
  {
    v7 = *(DirectUI::Element **)(a1 + 152);
    v8 = StrToID(L"eltInterruptPane");
    *(_QWORD *)(a2 + 8) = DirectUI::Element::FindDescendent(v7, v8);
  }
  sub_180333B10(a1, (struct DirectUI::Element **)(a2 + 24), (struct DirectUI::Element **)(a2 + 32), 0LL, 0LL);
  return 0LL;
}
