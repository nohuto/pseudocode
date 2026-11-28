/*
 * XREFs of sub_1803542A4 @ 0x1803542A4
 * Callers:
 *     sub_180351C20 @ 0x180351C20 (sub_180351C20.c)
 *     sub_180351E70 @ 0x180351E70 (sub_180351E70.c)
 *     sub_1803521D0 @ 0x1803521D0 (sub_1803521D0.c)
 *     sub_1803541FC @ 0x1803541FC (sub_1803541FC.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180353DF4 @ 0x180353DF4 (sub_180353DF4.c)
 *     sub_180354574 @ 0x180354574 (sub_180354574.c)
 *     sub_180354720 @ 0x180354720 (sub_180354720.c)
 *     sub_1803549EC @ 0x1803549EC (sub_1803549EC.c)
 *     sub_180354AD0 @ 0x180354AD0 (sub_180354AD0.c)
 */

__int64 __fastcall sub_1803542A4(__int64 a1, _DWORD *a2, int a3)
{
  unsigned int v6; // r14d
  int v7; // r8d
  int v8; // r9d
  int v9; // r15d
  int v11; // [rsp+40h] [rbp-20h] BYREF
  int v12; // [rsp+44h] [rbp-1Ch]
  int v13; // [rsp+48h] [rbp-18h] BYREF
  int v14; // [rsp+4Ch] [rbp-14h] BYREF
  signed int v15; // [rsp+50h] [rbp-10h] BYREF
  int v16; // [rsp+54h] [rbp-Ch]

  a2[1] = 0;
  *a2 = 0;
  v6 = -2147467259;
  sub_180354AD0(a1, &v11);
  if ( v11 == v12 )
  {
    sub_180353DF4(a1, (LPARAM)&v15);
    sub_180354720(a1, (unsigned int)v15, &v11);
    if ( v15 >= v11 && v15 <= v12 )
    {
      v7 = v16;
      if ( v16 >= v11 && v16 <= v12 && v11 != v12 )
      {
        if ( v15 < v16 )
          v7 = v15;
        sub_180354574(a1, *(_QWORD *)(a1 + 624), v7, v12, (__int64)&v14, (__int64)&v13, 0LL);
        v8 = v16;
        v9 = v14;
        if ( v16 <= v14 )
        {
          if ( a3 )
            v9 = v13;
          if ( v15 > v16 )
            v8 = v15;
          sub_1803549EC(a1, *(_QWORD *)(a1 + 624), v11, v8, (__int64)&v13);
          if ( v13 != v9 )
          {
            *a2 = v13;
            v6 = 0;
            a2[1] = v9;
          }
        }
      }
    }
  }
  return v6;
}
