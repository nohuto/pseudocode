/*
 * XREFs of sub_180105504 @ 0x180105504
 * Callers:
 *     sub_180105460 @ 0x180105460 (sub_180105460.c)
 *     sub_1802133E8 @ 0x1802133E8 (sub_1802133E8.c)
 *     sub_18024E808 @ 0x18024E808 (sub_18024E808.c)
 *     sub_18025E8E8 @ 0x18025E8E8 (sub_18025E8E8.c)
 *     SHELL32_69 @ 0x180298070 (SHELL32_69.c)
 *     sub_1802B9D40 @ 0x1802B9D40 (sub_1802B9D40.c)
 *     sub_180341D3C @ 0x180341D3C (sub_180341D3C.c)
 *     sub_180353BBC @ 0x180353BBC (sub_180353BBC.c)
 *     sub_180357230 @ 0x180357230 (sub_180357230.c)
 *     sub_1803739B0 @ 0x1803739B0 (sub_1803739B0.c)
 *     sub_1803760EC @ 0x1803760EC (sub_1803760EC.c)
 *     sub_1803772DC @ 0x1803772DC (sub_1803772DC.c)
 *     sub_18037A84C @ 0x18037A84C (sub_18037A84C.c)
 *     sub_18045D900 @ 0x18045D900 (sub_18045D900.c)
 *     sub_1804BC160 @ 0x1804BC160 (sub_1804BC160.c)
 *     sub_1804C8AD0 @ 0x1804C8AD0 (sub_1804C8AD0.c)
 *     sub_180542928 @ 0x180542928 (sub_180542928.c)
 * Callees:
 *     sub_180105600 @ 0x180105600 (sub_180105600.c)
 *     sub_180216704 @ 0x180216704 (sub_180216704.c)
 *     sub_180216730 @ 0x180216730 (sub_180216730.c)
 */

__int64 __fastcall sub_180105504(
        _WORD *a1,
        unsigned __int64 a2,
        const WCHAR *a3,
        _QWORD *a4,
        unsigned __int64 *a5,
        unsigned int a6)
{
  int v8; // ebx
  _WORD *v9; // r15
  unsigned __int64 v10; // rsi
  int v11; // eax
  unsigned __int64 v12; // rcx
  const WCHAR *v14; // rax
  unsigned __int64 v15; // [rsp+30h] [rbp-20h] BYREF
  _WORD *v16; // [rsp+38h] [rbp-18h] BYREF
  _QWORD *v17; // [rsp+40h] [rbp-10h]

  v17 = a4;
  v8 = 0;
  if ( (a6 & 0x100) != 0 )
  {
    if ( !a1 && a2 || a2 > 0x7FFFFFFF )
      v8 = -2147024809;
  }
  else if ( a2 - 1 > 0x7FFFFFFE )
  {
    v8 = -2147024809;
  }
  if ( v8 < 0 )
  {
    if ( a2 )
      *a1 = 0;
  }
  else
  {
    v16 = a1;
    v9 = a1;
    v15 = a2;
    v10 = a2;
    if ( (a6 & 0x100) != 0 )
    {
      v14 = &pszStart;
      if ( a3 )
        v14 = a3;
      a3 = v14;
    }
    v8 = 0;
    if ( (a6 & 0xFFFFE000) != 0 )
    {
      v8 = -2147024809;
      if ( a2 )
        *a1 = 0;
    }
    else if ( a2 )
    {
      v15 = 0LL;
      v11 = sub_180105600(a1, a2, &v15, a3);
      v12 = v15;
      v8 = v11;
      v10 = a2 - v15;
      v15 = a2 - v15;
      v9 = &a1[v12];
      v16 = v9;
      if ( v11 >= 0 )
      {
        if ( (a6 & 0x200) != 0 && v10 > 1 )
          sub_180216704(&a1[v12], 2 * v10, a6);
        goto LABEL_10;
      }
    }
    else
    {
      if ( !*a3 )
      {
LABEL_10:
        if ( v17 )
          *v17 = v9;
        if ( a5 )
          *a5 = v10;
        return (unsigned int)v8;
      }
      v8 = a1 != 0LL ? -2147024774 : -2147024809;
    }
    if ( (a6 & 0x1C00) != 0 && a2 )
    {
      sub_180216730(a1, 2 * a2, 0LL, &v16, &v15, a6);
      v9 = v16;
      v10 = v15;
    }
    if ( (int)(v8 + 0x80000000) < 0 || v8 == -2147024774 )
      goto LABEL_10;
  }
  return (unsigned int)v8;
}
