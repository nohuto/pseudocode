/*
 * XREFs of sub_1801E2860 @ 0x1801E2860
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800198F8 @ 0x1800198F8 (sub_1800198F8.c)
 *     sub_1801E3CE0 @ 0x1801E3CE0 (sub_1801E3CE0.c)
 */

__int64 __fastcall sub_1801E2860(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // rdx
  unsigned int *v6; // rax

  result = sub_1800198F8(a1);
  v5 = 0LL;
  if ( (int)result >= 0 )
  {
    v6 = *(unsigned int **)(a1 + 56);
    if ( v6 )
      v5 = *v6;
    return sub_1801E3CE0(a1, v5, a2);
  }
  return result;
}
