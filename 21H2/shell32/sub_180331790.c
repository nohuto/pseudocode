/*
 * XREFs of sub_180331790 @ 0x180331790
 * Callers:
 *     sub_180335DBC @ 0x180335DBC (sub_180335DBC.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_180331790(__int64 a1)
{
  DirectUI::Element *v1; // rbx
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rax

  v1 = *(DirectUI::Element **)(a1 + 152);
  v2 = StrToID(L"eltPauseButton");
  Descendent = DirectUI::Element::FindDescendent(v1, v2);
  return DirectUI::Element::GetEnabled(Descendent);
}
