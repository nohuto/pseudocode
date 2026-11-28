/*
 * XREFs of sub_180491EA8 @ 0x180491EA8
 * Callers:
 *     sub_180491F20 @ 0x180491F20 (sub_180491F20.c)
 * Callees:
 *     sub_18048B780 @ 0x18048B780 (sub_18048B780.c)
 */

int __fastcall sub_180491EA8(__int64 a1, DirectUI::Element *a2, bool a3)
{
  BOOL v4; // edi
  int result; // eax
  int v7; // r8d

  v4 = a3;
  result = DirectUI::Element::SetSelected(a2, a3);
  v7 = 0;
  if ( result >= 0 )
  {
    LOBYTE(v7) = a2 != *(DirectUI::Element **)(a1 + 208);
    return sub_18048B780(
             *(_QWORD *)(a1 + 200),
             *(_DWORD *)(a1 + 296),
             (unsigned int)(v7 + 1),
             v4 + 1,
             *(unsigned __int8 *)(a1 + 300));
  }
  return result;
}
