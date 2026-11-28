/*
 * XREFs of sub_180337810 @ 0x180337810
 * Callers:
 *     sub_180327D60 @ 0x180327D60 (sub_180327D60.c)
 *     sub_180327E50 @ 0x180327E50 (sub_180327E50.c)
 *     sub_180327F90 @ 0x180327F90 (sub_180327F90.c)
 *     sub_180328070 @ 0x180328070 (sub_180328070.c)
 *     sub_180328150 @ 0x180328150 (sub_180328150.c)
 *     sub_180328250 @ 0x180328250 (sub_180328250.c)
 *     sub_180328420 @ 0x180328420 (sub_180328420.c)
 *     sub_180328F90 @ 0x180328F90 (sub_180328F90.c)
 *     sub_1803292E0 @ 0x1803292E0 (sub_1803292E0.c)
 *     sub_180329690 @ 0x180329690 (sub_180329690.c)
 *     sub_180329C90 @ 0x180329C90 (sub_180329C90.c)
 *     sub_180329E70 @ 0x180329E70 (sub_180329E70.c)
 *     sub_18032A250 @ 0x18032A250 (sub_18032A250.c)
 *     sub_18032A300 @ 0x18032A300 (sub_18032A300.c)
 *     sub_18032A3C0 @ 0x18032A3C0 (sub_18032A3C0.c)
 *     sub_18032E5C4 @ 0x18032E5C4 (sub_18032E5C4.c)
 *     sub_18032E7B0 @ 0x18032E7B0 (sub_18032E7B0.c)
 *     sub_180330EE0 @ 0x180330EE0 (sub_180330EE0.c)
 *     sub_180335DBC @ 0x180335DBC (sub_180335DBC.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_180337810(__int64 a1, bool a2)
{
  DirectUI::Element *v2; // rbx
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rax

  v2 = *(DirectUI::Element **)(a1 + 152);
  v4 = StrToID(L"eltCancelButton");
  Descendent = DirectUI::Element::FindDescendent(v2, v4);
  return DirectUI::Element::SetEnabled(Descendent, a2);
}
