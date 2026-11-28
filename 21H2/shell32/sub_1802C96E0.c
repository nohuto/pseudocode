/*
 * XREFs of sub_1802C96E0 @ 0x1802C96E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802C96E0(__int64 a1)
{
  int *v1; // rdx
  int v2; // eax

  v1 = **(int ***)(a1 + 32);
  v2 = 0;
  if ( v1 )
    v2 = *v1;
  *(_DWORD *)(a1 + 16) = v2 - 1;
  return 0LL;
}
