/*
 * XREFs of sub_180551BB0 @ 0x180551BB0
 * Callers:
 *     sub_18054E2A0 @ 0x18054E2A0 (sub_18054E2A0.c)
 *     sub_1805524B0 @ 0x1805524B0 (sub_1805524B0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180551BB0(__int64 a1, void **a2)
{
  if ( !a2 )
    return 2147942487LL;
  *a2 = 0LL;
  if ( *(_DWORD *)(a1 + 24) )
    return 2147942405LL;
  else
    return sub_18055197C(a1, a2);
}
