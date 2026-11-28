/*
 * XREFs of sub_1802326D8 @ 0x1802326D8
 * Callers:
 *     sub_1802337B4 @ 0x1802337B4 (sub_1802337B4.c)
 *     sub_18023B720 @ 0x18023B720 (sub_18023B720.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802326D8(__int64 a1, __int64 a2, int a3, int a4, int *a5)
{
  int v5; // r10d
  int v6; // r11d
  int v7; // ebx

  v5 = 0;
  if ( *(_WORD *)a1 == *(_WORD *)a2 )
  {
    v6 = 0;
    v7 = 0;
    if ( *(_WORD *)a1 == 19 )
    {
      LOBYTE(v6) = (*(_DWORD *)(a1 + 8) & *(_DWORD *)(a2 + 8)) != 0;
      LOBYTE(v7) = (*(_DWORD *)(a1 + 8) & *(_DWORD *)(a2 + 8)) == *(_DWORD *)(a1 + 8);
    }
    if ( a3 != 3 )
      v6 = v7;
    if ( v6 )
    {
      if ( a4 )
        goto LABEL_11;
      goto LABEL_10;
    }
  }
  if ( a4 )
LABEL_10:
    v5 = 1;
LABEL_11:
  *a5 = v5;
  return 0LL;
}
