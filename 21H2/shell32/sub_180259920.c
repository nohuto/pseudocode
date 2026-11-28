/*
 * XREFs of sub_180259920 @ 0x180259920
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006A8E4 @ 0x18006A8E4 (sub_18006A8E4.c)
 */

__int64 __fastcall sub_180259920(__int64 a1, __int64 a2, int a3)
{
  *(_DWORD *)(a1 + 48) = a3;
  sub_18006A8E4(*(void **)(a1 + 56));
  return 0LL;
}
