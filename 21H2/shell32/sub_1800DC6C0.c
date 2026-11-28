/*
 * XREFs of sub_1800DC6C0 @ 0x1800DC6C0
 * Callers:
 *     sub_180153CC0 @ 0x180153CC0 (sub_180153CC0.c)
 *     sub_180153CD0 @ 0x180153CD0 (sub_180153CD0.c)
 *     sub_180155E00 @ 0x180155E00 (sub_180155E00.c)
 *     sub_180157050 @ 0x180157050 (sub_180157050.c)
 *     sub_18033F234 @ 0x18033F234 (sub_18033F234.c)
 *     sub_18033F2F0 @ 0x18033F2F0 (sub_18033F2F0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DC6C0(__int64 a1)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 24));
}
