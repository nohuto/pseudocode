/*
 * XREFs of sub_1802C9324 @ 0x1802C9324
 * Callers:
 *     sub_1802C86FC @ 0x1802C86FC (sub_1802C86FC.c)
 *     sub_1802C9BC8 @ 0x1802C9BC8 (sub_1802C9BC8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802C9324(int **a1)
{
  int *v1; // rcx
  int v2; // edx

  v1 = *a1;
  if ( v1 )
    v2 = *v1;
  else
    v2 = 0;
  if ( v2 <= 0 )
    return 0LL;
  else
    return sub_180047A80((__int64)v1, v2 - 1);
}
