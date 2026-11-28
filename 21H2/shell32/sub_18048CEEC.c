/*
 * XREFs of sub_18048CEEC @ 0x18048CEEC
 * Callers:
 *     sub_180488CE8 @ 0x180488CE8 (sub_180488CE8.c)
 *     sub_18048CFD8 @ 0x18048CFD8 (sub_18048CFD8.c)
 * Callees:
 *     sub_1801FCEB8 @ 0x1801FCEB8 (sub_1801FCEB8.c)
 */

__int64 __fastcall sub_18048CEEC(__int64 a1, int a2, int a3)
{
  DirectUI::Element *v6; // rcx
  int v7; // esi
  DirectUI::Element *v8; // rbx

  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
    sub_1801FCEB8(*((_QWORD *)off_1806FE008 + 2), 0x18u, (__int64)&unk_18066E498, *(_DWORD *)(a1 + 296));
  if ( a2 == 1 )
    v6 = *(DirectUI::Element **)(a1 + 208);
  else
    v6 = *(DirectUI::Element **)(a1 + 216);
  v7 = DirectUI::Element::SetSelected(v6, a3 == 2);
  if ( v7 >= 0 && *(_BYTE *)(a1 + 300) && a3 == 2 )
  {
    if ( a2 == 1 )
      v8 = *(DirectUI::Element **)(a1 + 216);
    else
      v8 = *(DirectUI::Element **)(a1 + 208);
    if ( DirectUI::Element::GetSelected(v8) )
      return (unsigned int)DirectUI::Element::SetSelected(v8, 0);
  }
  return (unsigned int)v7;
}
