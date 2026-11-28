/*
 * XREFs of sub_1805104CC @ 0x1805104CC
 * Callers:
 *     sub_18005B5B0 @ 0x18005B5B0 (sub_18005B5B0.c)
 * Callees:
 *     sub_1800B4330 @ 0x1800B4330 (sub_1800B4330.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_180511538 @ 0x180511538 (sub_180511538.c)
 */

__int64 __fastcall sub_1805104CC(__int64 a1, __int64 a2, unsigned int a3)
{
  __m128i si128; // xmm0
  _OWORD v8[5]; // [rsp+20h] [rbp-78h] BYREF
  int v9; // [rsp+70h] [rbp-28h]

  memset(v8, 0, 0x48uLL);
  si128 = _mm_load_si128((const __m128i *)&xmmword_180630DB0);
  DWORD2(v8[3]) = -1;
  v9 &= 0xFFFFFFF8;
  *(_QWORD *)&v8[3] = si128.m128i_i64[0];
  v8[1] = si128;
  v8[2] = si128;
  sub_1800B4330(a1, a2, 1u, (__int64)v8);
  return sub_180511538(v8, a3);
}
