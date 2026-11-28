/*
 * XREFs of sub_180503894 @ 0x180503894
 * Callers:
 *     sub_1805039F8 @ 0x1805039F8 (sub_1805039F8.c)
 *     sub_180503F3C @ 0x180503F3C (sub_180503F3C.c)
 * Callees:
 *     sub_180048880 @ 0x180048880 (sub_180048880.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801E5574 @ 0x1801E5574 (sub_1801E5574.c)
 *     sub_18050061C @ 0x18050061C (sub_18050061C.c)
 *     sub_1805056DC @ 0x1805056DC (sub_1805056DC.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_180503894(__int64 a1, __int64 *a2, unsigned int a3, int a4)
{
  __int64 v8; // rsi
  unsigned __int64 v9; // rcx
  __int64 v10; // rdi
  int v11; // eax
  _QWORD *v12; // rdx
  unsigned __int64 v13; // rcx
  LPVOID v14; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int64 v15; // [rsp+38h] [rbp-28h]
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  __int64 v17; // [rsp+48h] [rbp-18h]
  int v18; // [rsp+50h] [rbp-10h] BYREF

  v14 = 0LL;
  v15 = 0LL;
  pv = 0LL;
  v17 = 0LL;
  v8 = a3;
  if ( (int)sub_1801E5574((__int64)&v14, a3) < 0 )
    goto LABEL_14;
  v9 = v15;
  if ( a3 )
  {
    do
    {
      v10 = *a2;
      if ( *a2 )
      {
        if ( v9 != v17 || (v11 = sub_1801E5574((__int64)&v14, v9 + 1), v9 = v15, v11 >= 0) )
        {
          v15 = ++v9;
          v12 = (char *)v14 + 8 * v9 - 8;
          if ( v12 )
          {
            *v12 = v10;
            v9 = v15;
          }
        }
      }
      ++a2;
      --v8;
    }
    while ( v8 );
  }
  v18 = a4;
  if ( v9 > 1 )
  {
    v13 = v9 >> 1;
    pv = 0LL;
    if ( !is_mul_ok(v13, 8uLL)
      || (int)sub_180048880((__int64)&pv, (v13 * (unsigned __int128)8uLL) >> 64, 0LL, 8 * v13, &pv) < 0 )
    {
      goto LABEL_14;
    }
    sub_18050061C((__int64)&v14, (__int64)&v18, 0LL, v15);
    CoTaskMemFree(pv);
    pv = 0LL;
  }
  sub_1805056DC(a1, &v14);
LABEL_14:
  if ( v14 )
    CoTaskMemFree(v14);
}
