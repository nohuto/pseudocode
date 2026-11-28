/*
 * XREFs of sub_1802A05A8 @ 0x1802A05A8
 * Callers:
 *     sub_18016209A @ 0x18016209A (sub_18016209A.c)
 *     sub_180162460 @ 0x180162460 (sub_180162460.c)
 *     sub_1803E4359 @ 0x1803E4359 (sub_1803E4359.c)
 * Callees:
 *     sub_180014434 @ 0x180014434 (sub_180014434.c)
 */

__int64 __fastcall sub_1802A05A8(void **a1)
{
  __int64 result; // rax

  if ( *a1 )
    return sub_180014434(a1);
  return result;
}
