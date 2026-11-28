/*
 * XREFs of sub_1804BD660 @ 0x1804BD660
 * Callers:
 *     sub_1804BD568 @ 0x1804BD568 (sub_1804BD568.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 */

__int64 __fastcall sub_1804BD660(__int64 a1, __int64 *a2)
{
  int *v3; // rcx
  unsigned int v5; // edi
  int v6; // eax
  __int64 v7; // rax

  *a2 = 0LL;
  v3 = *(int **)(a1 + 24);
  v5 = -2147467259;
  if ( v3 )
    v6 = *v3;
  else
    v6 = 0;
  if ( *(_DWORD *)(a1 + 32) < v6 )
  {
    v7 = sub_180049680(v3, *(int *)(a1 + 32));
    if ( v7 )
    {
      ++*(_DWORD *)(a1 + 32);
      v5 = 0;
      *a2 = v7;
    }
  }
  return v5;
}
