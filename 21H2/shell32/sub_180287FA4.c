/*
 * XREFs of sub_180287FA4 @ 0x180287FA4
 * Callers:
 *     sub_180285E9C @ 0x180285E9C (sub_180285E9C.c)
 *     sub_1802863C8 @ 0x1802863C8 (sub_1802863C8.c)
 *     sub_180287D54 @ 0x180287D54 (sub_180287D54.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180232B84 @ 0x180232B84 (sub_180232B84.c)
 *     sub_180233014 @ 0x180233014 (sub_180233014.c)
 *     sub_180236F88 @ 0x180236F88 (sub_180236F88.c)
 *     sub_180237A9C @ 0x180237A9C (sub_180237A9C.c)
 *     sub_18027EAC4 @ 0x18027EAC4 (sub_18027EAC4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180287FA4(__int64 *a1, _DWORD *a2, _DWORD *a3, int *a4)
{
  int v7; // ebx
  void *v8; // r14
  int v9; // esi
  volatile signed __int32 *v10; // rdi
  LPVOID pv; // [rsp+20h] [rbp-79h] BYREF
  volatile signed __int32 *v13; // [rsp+28h] [rbp-71h] BYREF
  __int64 (__fastcall **v14)(); // [rsp+30h] [rbp-69h] BYREF
  __int64 v15; // [rsp+38h] [rbp-61h]
  LPVOID v16; // [rsp+40h] [rbp-59h]
  __int64 v17; // [rsp+48h] [rbp-51h]
  __m128i si128; // [rsp+50h] [rbp-49h]
  _DWORD v19[8]; // [rsp+60h] [rbp-39h]
  _QWORD v20[3]; // [rsp+80h] [rbp-19h] BYREF
  int v21; // [rsp+98h] [rbp-1h]
  int v22; // [rsp+9Ch] [rbp+3h]

  *a2 = 0;
  *a3 = 0;
  *a4 = 0;
  v7 = sub_18027EAC4(a1, (char **)&pv);
  if ( v7 >= 0 )
  {
    v20[0] = off_1805C9748;
    v20[1] = 0LL;
    v20[2] = 0LL;
    v21 = 0;
    v22 = -1;
    v7 = sub_180232B84((__int64)v20, (__int64 *)&v13);
    v8 = pv;
    if ( v7 >= 0 )
    {
      v15 = 0LL;
      v14 = off_1805D6BA8;
      v16 = pv;
      v17 = 0LL;
      si128 = _mm_load_si128((const __m128i *)&xmmword_18067D330);
      *(_QWORD *)v19 = 0LL;
      *(_QWORD *)&v19[3] = 0LL;
      v9 = 1;
      v19[5] = 1;
      v10 = v13;
      v7 = sub_180233014((__int64)v13, (__int64)&v14);
      if ( v7 >= 0 )
      {
        *a2 = si128.m128i_i32[1];
        *a3 = si128.m128i_i32[2];
        v7 = v15;
        if ( (int)v15 < 0 || !HIDWORD(v17) && !*(_QWORD *)&v19[1] )
          v9 = 0;
        *a4 = v9;
      }
      sub_180237A9C((__int64)v10);
      sub_180236F88(v10);
    }
    CoTaskMemFree(v8);
  }
  return (unsigned int)v7;
}
