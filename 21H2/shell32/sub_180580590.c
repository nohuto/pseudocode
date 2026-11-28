/*
 * XREFs of sub_180580590 @ 0x180580590
 * Callers:
 *     <none>
 * Callees:
 *     sub_180547514 @ 0x180547514 (sub_180547514.c)
 */

__int64 __fastcall sub_180580590(__int64 a1, _DWORD *a2)
{
  if ( !*(_BYTE *)(a1 + 101) )
    sub_180547514();
  *a2 = *(_DWORD *)(a1 + 72);
  return 0LL;
}
