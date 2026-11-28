/*
 * XREFs of sub_1802880FC @ 0x1802880FC
 * Callers:
 *     sub_180288CA0 @ 0x180288CA0 (sub_180288CA0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180232B84 @ 0x180232B84 (sub_180232B84.c)
 *     sub_180233014 @ 0x180233014 (sub_180233014.c)
 *     sub_180236F88 @ 0x180236F88 (sub_180236F88.c)
 *     sub_180237A9C @ 0x180237A9C (sub_180237A9C.c)
 *     sub_18027EAC4 @ 0x18027EAC4 (sub_18027EAC4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802880FC(__int64 *a1, _DWORD *a2, _DWORD *a3)
{
  int v5; // ebx
  void *v6; // rsi
  volatile signed __int32 *v8; // [rsp+20h] [rbp-59h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-51h] BYREF
  __int64 (__fastcall **v10)(); // [rsp+30h] [rbp-49h] BYREF
  __int64 v11; // [rsp+38h] [rbp-41h]
  LPVOID v12; // [rsp+40h] [rbp-39h]
  __int64 v13; // [rsp+48h] [rbp-31h]
  __m128i si128; // [rsp+50h] [rbp-29h]
  __int64 v15; // [rsp+60h] [rbp-19h]
  __int64 v16; // [rsp+6Ch] [rbp-Dh]
  int v17; // [rsp+74h] [rbp-5h]
  _QWORD v18[3]; // [rsp+80h] [rbp+7h] BYREF
  int v19; // [rsp+98h] [rbp+1Fh]
  int v20; // [rsp+9Ch] [rbp+23h]

  *a2 = 0;
  *a3 = 0;
  v5 = sub_18027EAC4(a1, (char **)&pv);
  if ( v5 >= 0 )
  {
    v18[0] = off_1805C9748;
    v18[1] = 0LL;
    v18[2] = 0LL;
    v19 = 0;
    v20 = -1;
    v5 = sub_180232B84((__int64)v18, (__int64 *)&v8);
    v6 = pv;
    if ( v5 >= 0 )
    {
      v11 = 0LL;
      v10 = off_1805D6BA8;
      v12 = pv;
      v13 = 0LL;
      si128 = _mm_load_si128((const __m128i *)&xmmword_18067D330);
      v15 = 0LL;
      v16 = 0LL;
      v17 = 1;
      v5 = sub_180233014((__int64)v8, (__int64)&v10);
      if ( v5 >= 0 )
      {
        *a2 = si128.m128i_i32[1];
        *a3 = si128.m128i_i32[2];
        v5 = v11;
      }
      sub_180237A9C((__int64)v8);
      sub_180236F88(v8);
    }
    CoTaskMemFree(v6);
  }
  return (unsigned int)v5;
}
