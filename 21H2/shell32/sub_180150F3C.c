/*
 * XREFs of sub_180150F3C @ 0x180150F3C
 * Callers:
 *     <none>
 * Callees:
 *     sub_180212BEC @ 0x180212BEC (sub_180212BEC.c)
 */

__int64 __fastcall sub_180150F3C(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a2 + 80) = sub_180212BEC();
  return 0LL;
}
