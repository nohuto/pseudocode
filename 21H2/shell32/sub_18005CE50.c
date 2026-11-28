/*
 * XREFs of sub_18005CE50 @ 0x18005CE50
 * Callers:
 *     sub_1800B63C0 @ 0x1800B63C0 (sub_1800B63C0.c)
 * Callees:
 *     sub_18005CF60 @ 0x18005CF60 (sub_18005CF60.c)
 *     sub_18005CFCC @ 0x18005CFCC (sub_18005CFCC.c)
 *     sub_18005D024 @ 0x18005D024 (sub_18005D024.c)
 *     sub_18005D0D0 @ 0x18005D0D0 (sub_18005D0D0.c)
 *     sub_1800B5724 @ 0x1800B5724 (sub_1800B5724.c)
 *     sub_1800B6C60 @ 0x1800B6C60 (sub_1800B6C60.c)
 *     sub_1800B74D4 @ 0x1800B74D4 (sub_1800B74D4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_18005CE50(__int64 a1, __int64 a2, unsigned int a3)
{
  int v6; // edi
  __m128i si128; // xmm0
  __int64 v8; // r8
  _QWORD v10[2]; // [rsp+20h] [rbp-39h] BYREF
  _OWORD v11[5]; // [rsp+30h] [rbp-29h] BYREF
  int v12; // [rsp+80h] [rbp+27h]

  v6 = 0;
  if ( (unsigned int)sub_18005CF60() )
  {
    memset(v11, 0, 0x48uLL);
    si128 = _mm_load_si128((const __m128i *)&xmmword_180630DB0);
    DWORD2(v11[3]) = -1;
    v12 &= 0xFFFFFFF8;
    *(_QWORD *)&v11[3] = si128.m128i_i64[0];
    v11[1] = si128;
    v11[2] = si128;
    sub_1800B5724(a1, a2, 1LL, v11);
    sub_1800B74D4(v11, a3);
    if ( !a3 )
      sub_18005CFCC(v11);
    sub_1800B6C60(a1, a2, v11);
    v10[0] = a1;
    v10[1] = a2;
    v6 = ((__int64 (__fastcall *)(_OWORD *, __int64, __int64, _QWORD *))sub_18005D0D0)(v11, 1LL, v8, v10);
    if ( v6 >= 0 )
      sub_18005D024(a1);
    LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  }
  return (unsigned int)v6;
}
