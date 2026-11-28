/*
 * XREFs of sub_1800DC950 @ 0x1800DC950
 * Callers:
 *     sub_180153DC0 @ 0x180153DC0 (sub_180153DC0.c)
 *     sub_180157200 @ 0x180157200 (sub_180157200.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DC950(__int64 a1)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
}
