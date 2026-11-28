/*
 * XREFs of sub_1800E0F38 @ 0x1800E0F38
 * Callers:
 *     sub_1800E1340 @ 0x1800E1340 (sub_1800E1340.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 */

__int64 __fastcall sub_1800E0F38(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rbx
  char *v6; // r9
  signed __int64 v7; // rcx
  __int16 v8; // ax
  char *v9; // rcx

  v5 = 260LL;
  if ( a2 )
    sub_180092E30((_WORD *)(a1 + 600), 260LL, a2);
  else
    *(_WORD *)(a1 + 600) = 0;
  v6 = (char *)(a1 + 80);
  if ( a3 )
  {
    sub_180092E30((_WORD *)(a1 + 80), 260LL, a3);
  }
  else
  {
    v7 = (char *)L"%s" - v6;
    do
    {
      if ( v5 == -2147483386 )
        break;
      v8 = *(_WORD *)&v6[v7];
      if ( !v8 )
        break;
      *(_WORD *)v6 = v8;
      v6 += 2;
      --v5;
    }
    while ( v5 );
    v9 = v6 - 2;
    if ( v5 )
      v9 = v6;
    *(_WORD *)v9 = 0;
  }
  return 1LL;
}
