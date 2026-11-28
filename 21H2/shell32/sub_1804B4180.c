/*
 * XREFs of sub_1804B4180 @ 0x1804B4180
 * Callers:
 *     sub_1804B9124 @ 0x1804B9124 (sub_1804B9124.c)
 * Callees:
 *     sub_1802BB21C @ 0x1802BB21C (sub_1802BB21C.c)
 *     sub_1804B4080 @ 0x1804B4080 (sub_1804B4080.c)
 */

int __fastcall sub_1804B4180(__int64 a1, __int64 a2)
{
  int result; // eax

  result = sub_1804B4080(a1, a2);
  if ( result >= 0 )
  {
    if ( sub_1802BB21C((_QWORD *)(a1 + 56)) && sub_1802BB21C((_QWORD *)(a1 + 48)) )
    {
      *(_DWORD *)(a1 + 44) = 0;
      return sub_1802BB21C((_QWORD *)(a1 + 64)) ? 0 : 0x8007000E;
    }
    else
    {
      return -2147024882;
    }
  }
  return result;
}
