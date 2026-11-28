/*
 * XREFs of sub_180510B7C @ 0x180510B7C
 * Callers:
 *     sub_18050FA20 @ 0x18050FA20 (sub_18050FA20.c)
 * Callees:
 *     sub_18005CF60 @ 0x18005CF60 (sub_18005CF60.c)
 *     sub_18005D024 @ 0x18005D024 (sub_18005D024.c)
 *     sub_18005D0D0 @ 0x18005D0D0 (sub_18005D0D0.c)
 *     sub_1800B5724 @ 0x1800B5724 (sub_1800B5724.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_180510B7C(__int64 a1, const wchar_t *a2, _QWORD *a3)
{
  int v6; // edi
  __m128i si128; // xmm0
  __int64 v8; // r8
  _QWORD v10[2]; // [rsp+20h] [rbp-39h] BYREF
  _OWORD v11[5]; // [rsp+30h] [rbp-29h] BYREF
  int v12; // [rsp+80h] [rbp+27h]

  v6 = 0;
  if ( (unsigned int)sub_18005CF60(a1) )
  {
    memset(v11, 0, 0x48uLL);
    si128 = _mm_load_si128((const __m128i *)&xmmword_180630DB0);
    DWORD2(v11[3]) = -1;
    v12 &= 0xFFFFFFF8;
    *(_QWORD *)&v11[3] = si128.m128i_i64[0];
    v11[1] = si128;
    v11[2] = si128;
    v6 = sub_1800B5724(a1, a2, 0, v11);
    if ( v6 >= 0 )
    {
      *(_QWORD *)((char *)&v11[3] + 12) = *a3;
      v10[0] = a1;
      v10[1] = a2;
      v6 = sub_18005D0D0((__int64)v11, 1, v8, (__int64)v10);
      if ( v6 >= 0 )
        sub_18005D024(a1);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  }
  return (unsigned int)v6;
}
