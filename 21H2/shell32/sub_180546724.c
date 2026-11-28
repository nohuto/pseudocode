/*
 * XREFs of sub_180546724 @ 0x180546724
 * Callers:
 *     sub_1805468E0 @ 0x1805468E0 (sub_1805468E0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180546724(__int64 *a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // r9
  __int64 result; // rax

  if ( !a1 )
    return 0LL;
  if ( !a2 )
    return 0LL;
  v2 = a1[1];
  if ( v2 < a2 )
    return 0LL;
  result = *a1;
  a1[1] = v2 - a2;
  *a1 = result + a2;
  return result;
}
