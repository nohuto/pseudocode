/*
 * XREFs of sub_1802D1428 @ 0x1802D1428
 * Callers:
 *     sub_1802D04A0 @ 0x1802D04A0 (sub_1802D04A0.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800A3500 @ 0x1800A3500 (sub_1800A3500.c)
 *     sub_1800C6D7C @ 0x1800C6D7C (sub_1800C6D7C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802D0BC8 @ 0x1802D0BC8 (sub_1802D0BC8.c)
 *     sub_1802D16D8 @ 0x1802D16D8 (sub_1802D16D8.c)
 */

__int64 __fastcall sub_1802D1428(__int64 a1, __int64 a2, __int64 a3, void *a4, int a5, LPWSTR *a6)
{
  __int64 result; // rax
  __m128i v11; // xmm1
  __int64 v12; // rcx
  WCHAR *v13; // rax
  __int64 v14; // rax
  WCHAR *v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rdx
  char *v18; // rax
  WCHAR v19; // r9
  WCHAR *v20; // rax
  int v21; // [rsp+30h] [rbp-D0h] BYREF
  int v22; // [rsp+34h] [rbp-CCh] BYREF
  WCHAR v23[264]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR v24[392]; // [rsp+260h] [rbp+160h] BYREF

  if ( a6 )
    *a6 = 0LL;
  v22 = 0;
  v21 = 0;
  result = sub_1802D16D8(a1, a2, a3, (unsigned int)&v22, (__int64)&v21);
  if ( (int)result >= 0 )
  {
    sub_1800C6D7C(v23, 257LL, *(_QWORD *)(a2 + 16), (unsigned __int64)*(unsigned __int16 *)(a2 + 8) >> 1);
    if ( v21 )
    {
      v11 = *(__m128i *)(*(_QWORD *)(a3 + 8) + 24LL * *(int *)(a2 + 24));
      sub_1800C6D7C(
        v24,
        386LL,
        _mm_srli_si128(v11, 8).m128i_i64[0],
        (unsigned __int64)(unsigned __int16)_mm_cvtsi128_si32(v11) >> 1);
      v12 = 386LL;
      v13 = v24;
      do
      {
        if ( !*v13 )
          break;
        ++v13;
        --v12;
      }
      while ( v12 );
      if ( v12 )
        v14 = 386 - v12;
      else
        v14 = 0LL;
      if ( v12 )
      {
        v15 = &v24[v14];
        v16 = 386 - v14;
        if ( v14 != 386 )
        {
          v17 = 2147483646LL;
          v18 = (char *)((char *)L"\\" - (char *)v15);
          do
          {
            if ( !v17 )
              break;
            v19 = *(WCHAR *)((char *)v15 + (_QWORD)v18);
            if ( !v19 )
              break;
            *v15 = v19;
            --v17;
            ++v15;
            --v16;
          }
          while ( v16 );
        }
        v20 = v15 - 1;
        if ( v16 )
          v20 = v15;
        *v20 = 0;
      }
      sub_1802D0BC8(v24, 386LL, (__int64)v23, (unsigned __int64)*(unsigned __int16 *)(a2 + 8) >> 1);
    }
    else
    {
      sub_180092E30(v24, 386LL, (__int64)v23);
    }
    return sub_1800A3500(a1, v23, v24, a4, a5, a6);
  }
  return result;
}
