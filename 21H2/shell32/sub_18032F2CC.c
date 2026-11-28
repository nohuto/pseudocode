/*
 * XREFs of sub_18032F2CC @ 0x18032F2CC
 * Callers:
 *     sub_18032F42C @ 0x18032F42C (sub_18032F42C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18032F2CC(__int64 a1, DirectUI::Element *a2)
{
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax

  v4 = StrToID(L"eltTimeRemaining");
  Descendent = DirectUI::Element::FindDescendent(a2, v4);
  return sub_18033BD1C(Descendent, a1 + 184);
}
