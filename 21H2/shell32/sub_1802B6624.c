/*
 * XREFs of sub_1802B6624 @ 0x1802B6624
 * Callers:
 *     sub_1802B664C @ 0x1802B664C (sub_1802B664C.c)
 *     sub_1802B6730 @ 0x1802B6730 (sub_1802B6730.c)
 * Callees:
 *     sub_18005FD40 @ 0x18005FD40 (sub_18005FD40.c)
 */

__int64 __fastcall sub_1802B6624(__int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 40);
  result = (unsigned __int64)v1 >> 63;
  if ( v1 < 0 )
    return sub_18005FD40(2 * v1);
  return result;
}
