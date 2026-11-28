/*
 * XREFs of sub_1804BBE40 @ 0x1804BBE40
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804BCFE4 @ 0x1804BCFE4 (sub_1804BCFE4.c)
 */

__int64 __fastcall sub_1804BBE40(__int64 a1, __int64 a2)
{
  if ( !*(_DWORD *)(a1 + 56) )
    return 2147500037LL;
  *(_DWORD *)(a1 + 80) = a2;
  sub_1804BCFE4(a1, a2, L"NukeOnDelete");
  return 0LL;
}
