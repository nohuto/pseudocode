/*
 * XREFs of SHELL32_878 @ 0x180289DC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SHELL32_878(_QWORD **a1, int a2, _QWORD *a3, int *a4)
{
  int v4; // r11d
  int v5; // ebx
  unsigned int v7; // r10d
  _QWORD *v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rax
  int v11; // ecx

  v4 = -1;
  v5 = 0;
  v7 = -2147024809;
  if ( a2 > 0 )
  {
    do
    {
      v8 = *a1;
      v9 = **a1 - *a3;
      if ( !v9 )
        v9 = v8[1] - a3[1];
      if ( !v9 )
      {
        *a4 = v5;
        return 0;
      }
      v10 = *v8 - 0x4E84F8695C4F28B5LL;
      if ( *v8 == 0x4E84F8695C4F28B5LL )
        v10 = v8[1] + 0x38A38346E20E9F72LL;
      v11 = v5;
      if ( v10 )
        v11 = v4;
      ++v5;
      a1 += 2;
      v4 = v11;
    }
    while ( v5 < a2 );
    if ( v11 != -1 )
    {
      *a4 = v11;
      return 1;
    }
  }
  return v7;
}
