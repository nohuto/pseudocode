/*
 * XREFs of sub_18041BB50 @ 0x18041BB50
 * Callers:
 *     sub_18041AB30 @ 0x18041AB30 (sub_18041AB30.c)
 * Callees:
 *     sub_1800203A4 @ 0x1800203A4 (sub_1800203A4.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_1800A1D20 @ 0x1800A1D20 (sub_1800A1D20.c)
 *     sub_1800ECBE4 @ 0x1800ECBE4 (sub_1800ECBE4.c)
 *     sub_18010F894 @ 0x18010F894 (sub_18010F894.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18041BB50(
        unsigned __int64 a1,
        _WORD *a2,
        unsigned __int64 a3,
        __int64 a4,
        _WORD *a5,
        _QWORD *a6)
{
  _QWORD *v8; // r13
  int v9; // ebx
  __int64 v10; // r11
  unsigned __int64 v11; // rsi
  _QWORD *v12; // rdi
  LPVOID v14[4]; // [rsp+20h] [rbp-20h] BYREF
  unsigned __int64 v15; // [rsp+70h] [rbp+30h] BYREF

  v15 = a1;
  v8 = a6;
  *a6 = 0LL;
  v9 = sub_1800ECBE4(a2, 0x12CuLL, &a6);
  if ( v9 >= 0 )
  {
    v9 = sub_1800ECBE4(a5, 0x12CuLL, &v15);
    if ( v9 >= 0 )
    {
      v11 = a3 + v10;
      v12 = a6;
      memset(v14, 0, 24);
      v9 = sub_1800A1D20(v14, (unsigned __int64)a6 + v15 - v10 + 1);
      if ( v9 >= 0 )
      {
        if ( a3 )
          v9 = sub_18010F894(v14, (__int64)a2, a3);
        if ( v9 >= 0 )
        {
          if ( v15 )
            v9 = sub_18010F894(v14, (__int64)a5, v15);
          if ( v9 >= 0 )
          {
            if ( v11 < (unsigned __int64)v12 )
              v9 = sub_18010F894(v14, (__int64)&a2[v11], (unsigned __int64)v12 - v11);
            if ( v9 >= 0 )
              v9 = sub_1800203A4((__int64 *)v14, v8);
          }
        }
      }
      sub_180055200((__int64)v14);
    }
  }
  return (unsigned int)v9;
}
