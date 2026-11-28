/*
 * XREFs of sub_180466610 @ 0x180466610
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006A8E4 @ 0x18006A8E4 (sub_18006A8E4.c)
 */

__int64 __fastcall sub_180466610(__int64 a1, int a2)
{
  *(_DWORD *)(a1 + 64) = a2;
  sub_18006A8E4(*(void **)(a1 + 56));
  return 0LL;
}
