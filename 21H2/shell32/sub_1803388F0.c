/*
 * XREFs of sub_1803388F0 @ 0x1803388F0
 * Callers:
 *     sub_180328150 @ 0x180328150 (sub_180328150.c)
 *     sub_180329C90 @ 0x180329C90 (sub_180329C90.c)
 *     sub_18032A250 @ 0x18032A250 (sub_18032A250.c)
 *     sub_18032A300 @ 0x18032A300 (sub_18032A300.c)
 * Callees:
 *     sub_18032353C @ 0x18032353C (sub_18032353C.c)
 */

__int64 __fastcall sub_1803388F0(__int64 a1)
{
  DirectUI::Element *v1; // rbx
  unsigned __int16 v2; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v4; // rax

  v1 = *(DirectUI::Element **)(a1 + 152);
  v2 = StrToID(L"eltPauseButton");
  Descendent = DirectUI::Element::FindDescendent(v1, v2);
  v4 = sub_18032353C((__int64)Descendent);
  return sub_180487838(v4, 2LL);
}
