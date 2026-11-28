/*
 * XREFs of sub_1800B3D84 @ 0x1800B3D84
 * Callers:
 *     sub_18005B5B0 @ 0x18005B5B0 (sub_18005B5B0.c)
 * Callees:
 *     sub_1800B3EDC @ 0x1800B3EDC (sub_1800B3EDC.c)
 *     sub_1800B4330 @ 0x1800B4330 (sub_1800B4330.c)
 *     sub_1800B6284 @ 0x1800B6284 (sub_1800B6284.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

float __fastcall sub_1800B3D84(__int64 a1, __int64 a2)
{
  float v4; // xmm6_4
  __m128i si128; // xmm0
  double v6; // xmm0_8
  _OWORD v8[5]; // [rsp+20h] [rbp-88h] BYREF
  int v9; // [rsp+70h] [rbp-38h]

  v4 = 0.0;
  memset(v8, 0, 0x48uLL);
  si128 = _mm_load_si128((const __m128i *)&xmmword_180630DB0);
  DWORD2(v8[3]) = -1;
  v9 &= 0xFFFFFFF8;
  *(_QWORD *)&v8[3] = si128.m128i_i64[0];
  v8[1] = si128;
  v8[2] = si128;
  if ( !(unsigned int)sub_1800B4330(a1, a2, 0LL, v8) )
  {
    sub_1800B3EDC(v8);
    v6 = sub_1800B6284(v8);
    return *(float *)&v6;
  }
  return v4;
}
