/*
 * XREFs of sub_180582214 @ 0x180582214
 * Callers:
 *     sub_180331884 @ 0x180331884 (sub_180331884.c)
 *     sub_180582250 @ 0x180582250 (sub_180582250.c)
 * Callees:
 *     sub_180324978 @ 0x180324978 (sub_180324978.c)
 */

__int64 __fastcall sub_180582214(DirectUI::Element *a1)
{
  __int64 v1; // rbx
  struct DirectUI::Value *v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0LL;
  v1 = (__int64)*DirectUI::Element::GetExtent(a1, &v3);
  sub_180324978(&v3);
  return v1;
}
