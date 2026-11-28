/*
 * XREFs of sub_1800F4BA4 @ 0x1800F4BA4
 * Callers:
 *     sub_1800F4920 @ 0x1800F4920 (sub_1800F4920.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_1800F4C4C @ 0x1800F4C4C (sub_1800F4C4C.c)
 *     sub_1800F55CC @ 0x1800F55CC (sub_1800F55CC.c)
 */

__int64 __fastcall sub_1800F4BA4(__int64 a1, const WCHAR *a2)
{
  int v4; // ebx
  int *v5; // rax
  int v6; // ebp
  int v7; // edi
  __int64 v8; // rax

  v4 = sub_1800F55CC(a1);
  if ( v4 >= 0 )
  {
    v5 = *(int **)(a1 + 80);
    v4 = -2147467259;
    if ( v5 )
      v6 = *v5;
    else
      v6 = 0;
    v7 = 0;
    do
    {
      if ( v7 >= v6 )
        break;
      v8 = sub_180049680(*(int **)(a1 + 80), v7);
      if ( v8 )
        v4 = sub_1800F4C4C(a1, a2, v8, 0, 1);
      ++v7;
    }
    while ( v4 < 0 );
  }
  return (unsigned int)v4;
}
