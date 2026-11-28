/*
 * XREFs of sub_180352A90 @ 0x180352A90
 * Callers:
 *     sub_180351F80 @ 0x180351F80 (sub_180351F80.c)
 *     sub_180354D0C @ 0x180354D0C (sub_180354D0C.c)
 *     sub_180357368 @ 0x180357368 (sub_180357368.c)
 *     sub_180357BFC @ 0x180357BFC (sub_180357BFC.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_180352A90(__int64 a1, int *a2, int a3, int a4, int a5)
{
  int v5; // r10d
  int v6; // ecx
  int v7; // edi
  int v9; // r9d
  int v10; // eax

  if ( !a2 )
    return;
  v5 = a2[1];
  v6 = *a2;
  v7 = a4 - a3;
  if ( v5 <= a3 || v5 >= a4 )
  {
    v9 = a2[1];
    if ( v5 <= a3 || v5 < a4 )
      goto LABEL_10;
    v9 = a5 + v5 - v7;
  }
  else
  {
    a2[1] = a3;
    v9 = a3;
    if ( v5 < v6 )
      goto LABEL_10;
    v9 = a3 + a5;
  }
  a2[1] = v9;
LABEL_10:
  if ( v6 <= a3 || v6 >= a4 )
  {
    v10 = v6;
    if ( v6 > a3 && v6 >= a4 )
    {
      v10 = a5 + v6 - v7;
      *a2 = v10;
    }
  }
  else
  {
    *a2 = a3;
    if ( v5 < v6 )
    {
      a3 += a5;
      *a2 = a3;
    }
    v10 = a3;
  }
  if ( v5 == v6 )
  {
    if ( v10 <= v9 )
      v10 = v9;
    *a2 = v10;
    a2[1] = v10;
  }
}
