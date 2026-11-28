/*
 * XREFs of sub_180339E38 @ 0x180339E38
 * Callers:
 *     sub_18033A828 @ 0x18033A828 (sub_18033A828.c)
 * Callees:
 *     sub_1804878AC @ 0x1804878AC (sub_1804878AC.c)
 */

__int64 __fastcall sub_180339E38(__int64 a1, __int64 a2)
{
  DirectUI::Element *v2; // rbx
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax

  v2 = *(DirectUI::Element **)(a1 + 152);
  v4 = StrToID(L"eltItemName");
  Descendent = DirectUI::Element::FindDescendent(v2, v4);
  sub_1804878AC(Descendent, a2);
  return 0LL;
}
