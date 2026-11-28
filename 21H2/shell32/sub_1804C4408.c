/*
 * XREFs of sub_1804C4408 @ 0x1804C4408
 * Callers:
 *     sub_1804C3EA0 @ 0x1804C3EA0 (sub_1804C3EA0.c)
 *     sub_1804C47F0 @ 0x1804C47F0 (sub_1804C47F0.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_1804C4408(__int64 a1)
{
  DirectUI::Element *v1; // rbx
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rax

  v1 = *(DirectUI::Element **)(a1 + 24);
  v2 = StrToID(L"udf");
  Descendent = DirectUI::Element::FindDescendent(v1, v2);
  return DirectUI::Element::GetSelected(Descendent);
}
