/*
 * XREFs of sub_1804B4140 @ 0x1804B4140
 * Callers:
 *     sub_1804B9048 @ 0x1804B9048 (sub_1804B9048.c)
 * Callees:
 *     sub_1802BB21C @ 0x1802BB21C (sub_1802BB21C.c)
 *     sub_1804B4080 @ 0x1804B4080 (sub_1804B4080.c)
 */

int __fastcall sub_1804B4140(__int64 a1, __int64 a2)
{
  int result; // eax

  result = sub_1804B4080(a1, a2);
  if ( result >= 0 )
    return !sub_1802BB21C((_QWORD *)(a1 + 48)) ? 0x8007000E : 0;
  return result;
}
