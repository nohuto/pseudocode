/*
 * XREFs of sub_18032E7B0 @ 0x18032E7B0
 * Callers:
 *     sub_180330D98 @ 0x180330D98 (sub_180330D98.c)
 * Callees:
 *     sub_180336C54 @ 0x180336C54 (sub_180336C54.c)
 *     sub_180337810 @ 0x180337810 (sub_180337810.c)
 *     sub_180338840 @ 0x180338840 (sub_180338840.c)
 *     sub_1804751B4 @ 0x1804751B4 (sub_1804751B4.c)
 */

__int64 __fastcall sub_18032E7B0(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v4; // rdx
  DirectUI::Element *v5; // rbx
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rax

  v2 = a2;
  LOBYTE(a2) = *(_BYTE *)(a2 + 18);
  sub_180338840(a1, a2);
  LOBYTE(v4) = *(_BYTE *)(v2 + 19);
  sub_180337810(a1, v4);
  if ( *(_BYTE *)(a1 + 160) )
    sub_180336C54(*(_QWORD *)(a1 + 176), *(_BYTE *)(*(_QWORD *)(a1 + 176) + 2021LL) != 0 ? 2 : 0);
  if ( *(_BYTE *)(v2 + 17) )
  {
    v5 = *(DirectUI::Element **)(a1 + 152);
    v6 = StrToID(L"eltCancelButton");
    Descendent = DirectUI::Element::FindDescendent(v5, v6);
    if ( Descendent )
      sub_1804751B4(0LL, Descendent);
  }
  return sub_1803345F4(a1);
}
