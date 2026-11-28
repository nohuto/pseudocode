/*
 * XREFs of sub_1804AD890 @ 0x1804AD890
 * Callers:
 *     <none>
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 */

__int64 __fastcall sub_1804AD890(__int64 a1, int a2)
{
  if ( *(_DWORD *)(a1 + 88) != a2 )
  {
    *(_DWORD *)(a1 + 88) = a2;
    sub_180034C40((__int64 *)(a1 + 80));
  }
  return 0LL;
}
