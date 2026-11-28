/*
 * XREFs of sub_180253F70 @ 0x180253F70
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001CDF8 @ 0x18001CDF8 (sub_18001CDF8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801E5574 @ 0x1801E5574 (sub_1801E5574.c)
 *     sub_1802530E4 @ 0x1802530E4 (sub_1802530E4.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180253F70(_QWORD *a1, __int64 a2, unsigned int a3)
{
  int v6; // edi
  __int64 v7; // rbx
  LPVOID *v8; // rsi
  unsigned __int64 v9; // r14
  unsigned __int64 i; // rbx
  LPVOID *v12; // [rsp+20h] [rbp-30h] BYREF
  unsigned __int64 v13; // [rsp+28h] [rbp-28h]
  __int64 v14; // [rsp+30h] [rbp-20h]
  __int64 v15; // [rsp+38h] [rbp-18h]

  v6 = 1;
  if ( !a1[160] )
  {
    v12 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    v6 = sub_1801E5574((__int64)&v12, a3);
    v7 = 0LL;
    if ( v6 < 0 )
      goto LABEL_7;
    do
    {
      if ( (unsigned int)v7 >= a3 )
        break;
      v6 = sub_1802530E4(&v12, *(const WCHAR **)(a2 + 8 * v7), (unsigned int)v7);
      v7 = (unsigned int)(v7 + 1);
    }
    while ( v6 >= 0 );
    if ( v6 < 0 )
    {
LABEL_7:
      v9 = v13;
      v8 = v12;
    }
    else
    {
      a1[159] = v12;
      a1[161] = v14;
      a1[160] = v13;
      a1[162] = v15;
      v8 = 0LL;
      v14 = 0LL;
      v9 = 0LL;
    }
    for ( i = 0LL; i < v9; ++i )
    {
      CoTaskMemFree(v8[i]);
      v8[i] = 0LL;
    }
    CoTaskMemFree(v8);
    v12 = 0LL;
    v13 = 0LL;
    v15 = 0LL;
    sub_18001CDF8((__int64)&v12);
  }
  return (unsigned int)v6;
}
