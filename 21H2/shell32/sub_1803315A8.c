/*
 * XREFs of sub_1803315A8 @ 0x1803315A8
 * Callers:
 *     sub_180335DBC @ 0x180335DBC (sub_180335DBC.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1803315A8(__int64 a1)
{
  DirectUI::Element *v1; // rbx
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rax

  v1 = *(DirectUI::Element **)(a1 + 152);
  v2 = StrToID(L"eltCancelButton");
  Descendent = DirectUI::Element::FindDescendent(v1, v2);
  return DirectUI::Element::GetEnabled(Descendent);
}
