/*
 * XREFs of sub_180272880 @ 0x180272880
 * Callers:
 *     sub_180155D30 @ 0x180155D30 (sub_180155D30.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180272880(__int64 a1, int a2)
{
  unsigned int *v2; // r9
  unsigned int v3; // r8d
  unsigned int v4; // r10d
  unsigned int v5; // edx

  v2 = *(unsigned int **)(a1 + 32);
  v3 = 0;
  if ( v2 )
    v4 = *v2;
  else
    v4 = 0;
  v5 = *(_DWORD *)(a1 + 52) + a2;
  if ( v4 >= v5 )
  {
    v3 = v5;
  }
  else if ( v2 )
  {
    v3 = *v2;
  }
  *(_DWORD *)(a1 + 52) = v3;
  return 0LL;
}
