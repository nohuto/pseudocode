/*
 * XREFs of sub_1802109D0 @ 0x1802109D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180214788 @ 0x180214788 (sub_180214788.c)
 *     sub_18021FC4C @ 0x18021FC4C (sub_18021FC4C.c)
 */

__int64 __fastcall sub_1802109D0(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx

  v2 = a1 - 328;
  sub_180214788((IUnknown *)(a1 - 328));
  sub_18021FC4C(v2, 0LL, a2);
  return 0LL;
}
