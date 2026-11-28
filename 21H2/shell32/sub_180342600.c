/*
 * XREFs of sub_180342600 @ 0x180342600
 * Callers:
 *     <none>
 * Callees:
 *     sub_180344170 @ 0x180344170 (sub_180344170.c)
 */

__int64 __fastcall sub_180342600(__int64 a1, int a2, __int64 a3, _DWORD *a4)
{
  *(_DWORD *)(a1 + 48) = a2;
  if ( a4 )
    *a4 = *(_DWORD *)(a1 + 64);
  sub_180344170(a1);
  return 0LL;
}
