/*
 * XREFs of sub_1800FD2C4 @ 0x1800FD2C4
 * Callers:
 *     sub_1800FCD30 @ 0x1800FCD30 (sub_1800FCD30.c)
 *     sub_1800FD070 @ 0x1800FD070 (sub_1800FD070.c)
 *     sub_1800FD27C @ 0x1800FD27C (sub_1800FD27C.c)
 *     sub_1803BF028 @ 0x1803BF028 (sub_1803BF028.c)
 *     sub_180476A60 @ 0x180476A60 (sub_180476A60.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800FD2C4(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return sub_1800AB7BC(result);
  return result;
}
