/*
 * XREFs of sub_18033889C @ 0x18033889C
 * Callers:
 *     sub_180328070 @ 0x180328070 (sub_180328070.c)
 *     sub_180328420 @ 0x180328420 (sub_180328420.c)
 *     sub_180328F90 @ 0x180328F90 (sub_180328F90.c)
 *     sub_1803292E0 @ 0x1803292E0 (sub_1803292E0.c)
 *     sub_180329E70 @ 0x180329E70 (sub_180329E70.c)
 * Callees:
 *     sub_18032353C @ 0x18032353C (sub_18032353C.c)
 */

__int64 __fastcall sub_18033889C(__int64 a1)
{
  DirectUI::Element *v1; // rbx
  unsigned __int16 v2; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v4; // rax

  v1 = *(DirectUI::Element **)(a1 + 152);
  v2 = StrToID(L"eltPauseButton");
  Descendent = DirectUI::Element::FindDescendent(v1, v2);
  v4 = sub_18032353C((__int64)Descendent);
  return sub_180487838(v4, 1LL);
}
