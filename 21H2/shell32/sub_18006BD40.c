/*
 * XREFs of sub_18006BD40 @ 0x18006BD40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180084E8C @ 0x180084E8C (sub_180084E8C.c)
 *     sub_1800873D8 @ 0x1800873D8 (sub_1800873D8.c)
 */

__int64 __fastcall sub_18006BD40(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rdx

  if ( *(_DWORD *)(a1 + 236) > 1u )
  {
    v4 = sub_180084E8C(a1, a2);
    sub_1800873D8(a1 - 56, v5, v4);
  }
  return 0LL;
}
