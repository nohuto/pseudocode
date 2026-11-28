/*
 * XREFs of sub_180582424 @ 0x180582424
 * Callers:
 *     sub_1805822EC @ 0x1805822EC (sub_1805822EC.c)
 *     sub_180582644 @ 0x180582644 (sub_180582644.c)
 * Callees:
 *     sub_180324978 @ 0x180324978 (sub_180324978.c)
 */

void __fastcall sub_180582424(DirectUI::Element *a1, __int64 a2, struct tagRECT *a3)
{
  struct DirectUI::Value *v3; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0LL;
  *a3 = *DirectUI::Element::GetPadding(a1, &v3);
  sub_180324978(&v3);
}
