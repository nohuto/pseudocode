/*
 * XREFs of sub_18023ACAC @ 0x18023ACAC
 * Callers:
 *     sub_1802376AC @ 0x1802376AC (sub_1802376AC.c)
 *     sub_18023AD1C @ 0x18023AD1C (sub_18023AD1C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18023ACAC(int a1, int a2, int a3, int *a4)
{
  unsigned int v4; // r10d
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // eax

  v4 = 0;
  *a4 = 0;
  v5 = a2 - 1;
  if ( !v5 )
  {
    if ( !a1 )
      goto LABEL_20;
    goto LABEL_9;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    if ( a1 )
      goto LABEL_20;
LABEL_9:
    if ( a3 )
    {
LABEL_10:
      v10 = 1;
LABEL_22:
      *a4 = v10;
      return v4;
    }
LABEL_21:
    v10 = 0;
    goto LABEL_22;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    if ( a1 < 0 )
      goto LABEL_20;
    goto LABEL_9;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    if ( a1 > 0 )
      goto LABEL_20;
    goto LABEL_9;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    if ( a1 <= 0 )
      goto LABEL_20;
    goto LABEL_9;
  }
  if ( v9 == 1 )
  {
    if ( a1 < 0 )
      goto LABEL_9;
LABEL_20:
    if ( !a3 )
      goto LABEL_10;
    goto LABEL_21;
  }
  return (unsigned int)-2147024809;
}
