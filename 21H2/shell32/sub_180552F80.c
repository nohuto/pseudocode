/*
 * XREFs of sub_180552F80 @ 0x180552F80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180552F80(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rcx

  if ( a2 )
    *a2 = 0LL;
  v2 = *(_QWORD *)(a1 + 80);
  if ( v2 )
    return sub_1800E6D80(v2, a2);
  else
    return 2147549183LL;
}
