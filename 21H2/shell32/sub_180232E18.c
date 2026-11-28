/*
 * XREFs of sub_180232E18 @ 0x180232E18
 * Callers:
 *     sub_180237630 @ 0x180237630 (sub_180237630.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180232E18(_QWORD *a1, _QWORD *a2)
{
  __int64 result; // rax

  result = 0xFFFFFFFFLL;
  if ( *a1 == *a2 )
    return 0LL;
  if ( *a1 > *a2 )
    return 1LL;
  return result;
}
