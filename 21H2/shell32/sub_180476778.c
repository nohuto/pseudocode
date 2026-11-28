/*
 * XREFs of sub_180476778 @ 0x180476778
 * Callers:
 *     sub_180476394 @ 0x180476394 (sub_180476394.c)
 * Callees:
 *     sub_1804751B4 @ 0x1804751B4 (sub_1804751B4.c)
 *     sub_180475EB0 @ 0x180475EB0 (sub_180475EB0.c)
 */

__int64 __fastcall sub_180476778(__int64 a1, DirectUI::Element *a2)
{
  int v4; // edi
  __int64 v5; // rcx

  v4 = sub_180475EB0(1, a2);
  if ( v4 >= 0 )
  {
    v5 = *(_QWORD *)(a1 + 8);
    if ( *(_BYTE *)(v5 + 97) )
    {
      if ( a2 && a2 == *(DirectUI::Element **)(v5 + 88) )
        sub_1804751B4(0, (__int64)a2);
    }
  }
  return (unsigned int)v4;
}
