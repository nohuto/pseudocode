/*
 * XREFs of sub_1800F41AC @ 0x1800F41AC
 * Callers:
 *     sub_1800F4920 @ 0x1800F4920 (sub_1800F4920.c)
 *     sub_180105F3C @ 0x180105F3C (sub_180105F3C.c)
 *     GsDriverEntry @ 0x1803605D0 (GsDriverEntry.c)
 *     sub_180360660 @ 0x180360660 (sub_180360660.c)
 * Callees:
 *     sub_180048740 @ 0x180048740 (sub_180048740.c)
 *     sub_180059218 @ 0x180059218 (sub_180059218.c)
 */

__int64 __fastcall sub_1800F41AC(__int64 a1)
{
  sub_180059218((volatile __int64 *)(a1 + 48), 0LL);
  sub_180048740((volatile __int64 *)(a1 + 16), 0LL);
  sub_180048740((volatile __int64 *)(a1 + 32), 0LL);
  sub_180048740((volatile __int64 *)(a1 + 24), 0LL);
  *(_DWORD *)(a1 + 56) = 0;
  return 0LL;
}
