/*
 * XREFs of sub_1802A05C4 @ 0x1802A05C4
 * Callers:
 *     sub_1802A0910 @ 0x1802A0910 (sub_1802A0910.c)
 * Callees:
 *     sub_18005FD40 @ 0x18005FD40 (sub_18005FD40.c)
 */

__int64 __fastcall sub_1802A05C4(__int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 64);
  result = (unsigned __int64)v1 >> 63;
  if ( v1 < 0 )
    return sub_18005FD40(2 * v1);
  return result;
}
