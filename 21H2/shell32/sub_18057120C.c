/*
 * XREFs of sub_18057120C @ 0x18057120C
 * Callers:
 *     sub_180570194 @ 0x180570194 (sub_180570194.c)
 *     sub_180571BA0 @ 0x180571BA0 (sub_180571BA0.c)
 * Callees:
 *     sub_180571294 @ 0x180571294 (sub_180571294.c)
 */

__int64 __fastcall sub_18057120C(__int64 a1)
{
  int *v1; // rax
  int v4; // edi
  int v5; // ebx
  __int64 v6; // rsi

  v1 = *(int **)(a1 + 280);
  if ( !v1 )
    return 0xFFFFFFFFLL;
  v4 = *v1;
  v5 = 0;
  while ( v5 < v4 )
  {
    v6 = (v4 + v5) / 2;
    if ( (unsigned int)sub_180571294(a1, **(_QWORD **)(*(_QWORD *)(*(_QWORD *)(a1 + 280) + 8LL) + 8 * v6)) )
      v5 = v6 + 1;
    else
      v4 = (v4 + v5) / 2;
  }
  return (unsigned int)v5;
}
