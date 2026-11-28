/*
 * XREFs of sub_180335DBC @ 0x180335DBC
 * Callers:
 *     sub_180335D2C @ 0x180335D2C (sub_180335D2C.c)
 * Callees:
 *     sub_1803315A8 @ 0x1803315A8 (sub_1803315A8.c)
 *     sub_180331790 @ 0x180331790 (sub_180331790.c)
 *     sub_180337810 @ 0x180337810 (sub_180337810.c)
 *     sub_180338840 @ 0x180338840 (sub_180338840.c)
 */

__int64 __fastcall sub_180335DBC(__int64 a1, int a2, __int64 a3)
{
  DirectUI::Element *v5; // rcx
  __int64 v7; // rax

  v5 = *(DirectUI::Element **)(a3 + 8);
  if ( v5 && DirectUI::Element::GetKeyWithin(v5) )
  {
    *(_QWORD *)(a3 + 80) = *(_QWORD *)(a3 + 8);
    *(_BYTE *)(a3 + 96) = 1;
  }
  if ( *(_BYTE *)(a3 + 96) || *(_BYTE *)(a1 + 536) )
  {
    v7 = *(_QWORD *)(a3 + 24);
    *(_WORD *)(a3 + 96) = 257;
    if ( !v7 )
      v7 = *(_QWORD *)(a3 + 40);
    *(_QWORD *)(a3 + 88) = v7;
  }
  if ( (unsigned int)(a2 - 3) <= 1 )
  {
    *(_BYTE *)(a3 + 98) = sub_180331790(a1);
    *(_BYTE *)(a3 + 99) = sub_1803315A8(a1);
    sub_180338840(a1, 0LL);
    sub_180337810(a1, 0LL);
  }
  return 0LL;
}
