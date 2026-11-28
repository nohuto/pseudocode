/*
 * XREFs of sub_18032D3DC @ 0x18032D3DC
 * Callers:
 *     sub_180336FB8 @ 0x180336FB8 (sub_180336FB8.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_18000BBA0 @ 0x18000BBA0 (sub_18000BBA0.c)
 *     sub_1800593E8 @ 0x1800593E8 (sub_1800593E8.c)
 *     sub_1801E5574 @ 0x1801E5574 (sub_1801E5574.c)
 *     sub_1802AF584 @ 0x1802AF584 (sub_1802AF584.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18032D3DC(_QWORD *a1, __int64 a2)
{
  int v4; // ebx
  int v5; // edi
  __int64 v6; // rsi
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 *v9; // rcx
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF

  v4 = -2147467259;
  v5 = a1[23] - 1;
  if ( v5 < 0 )
  {
LABEL_8:
    sub_18000BBA0(&v11, a2);
    v4 = 0;
    v8 = a1[23];
    if ( v8 != a1[25] || (v4 = sub_1801E5574((__int64)(a1 + 22), v8 + 1), v4 >= 0) )
    {
      v9 = (__int64 *)(a1[22] + 8 * a1[23]++);
      if ( v9 )
        sub_1802AF584(v9, &v11);
    }
    sub_1800056F0(&v11);
  }
  else
  {
    v6 = 8LL * v5;
    while ( v4 < 0 )
    {
      v7 = a1[22];
      if ( !*(_QWORD *)(v6 + v7) )
      {
        sub_1800593E8((_QWORD *)(v7 + 8LL * v5), a2);
        v4 = 0;
      }
      v6 -= 8LL;
      if ( --v5 < 0 )
      {
        if ( v4 >= 0 )
          return (unsigned int)v4;
        goto LABEL_8;
      }
    }
  }
  return (unsigned int)v4;
}
