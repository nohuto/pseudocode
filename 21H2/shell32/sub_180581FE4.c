/*
 * XREFs of sub_180581FE4 @ 0x180581FE4
 * Callers:
 *     sub_18042D270 @ 0x18042D270 (sub_18042D270.c)
 *     sub_180582050 @ 0x180582050 (sub_180582050.c)
 * Callees:
 *     sub_180324978 @ 0x180324978 (sub_180324978.c)
 *     sub_180582644 @ 0x180582644 (sub_180582644.c)
 */

void __fastcall sub_180581FE4(DirectUI::Element *a1, __int64 a2, tagRECT *a3)
{
  const struct tagSIZE *Extent; // rax
  __int64 v6; // rdx
  struct DirectUI::Value *v7; // [rsp+58h] [rbp+20h] BYREF

  v7 = 0LL;
  Extent = DirectUI::Element::GetExtent(a1, &v7);
  SetRect(a3, 0, 0, Extent->cx, Extent->cy);
  sub_180582644(a1, v6, a3);
  sub_180324978(&v7);
}
