/*
 * XREFs of sub_1804B3DC0 @ 0x1804B3DC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804B3DC0(__int64 a1, __int64 a2, int a3)
{
  *(_DWORD *)(a1 + 8) = a3;
  return sub_1804B8E18(a2, a1 + 16);
}
