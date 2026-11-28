/*
 * XREFs of sub_1803C4260 @ 0x1803C4260
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803C45A0 @ 0x1803C45A0 (sub_1803C45A0.c)
 */

__int64 __fastcall sub_1803C4260(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 result; // rax

  result = 2147549183LL;
  if ( (a3 & 0xFFFEFFFF) == 0 )
    return sub_1803C45A0(a1, a2, 0LL, a3, 0);
  return result;
}
