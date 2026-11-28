/*
 * XREFs of sub_180510C6C @ 0x180510C6C
 * Callers:
 *     sub_18050FA20 @ 0x18050FA20 (sub_18050FA20.c)
 * Callees:
 *     sub_18005CF60 @ 0x18005CF60 (sub_18005CF60.c)
 *     sub_18005D024 @ 0x18005D024 (sub_18005D024.c)
 *     sub_18005D0D0 @ 0x18005D0D0 (sub_18005D0D0.c)
 *     sub_18006AC24 @ 0x18006AC24 (sub_18006AC24.c)
 *     sub_1800B5724 @ 0x1800B5724 (sub_1800B5724.c)
 *     sub_1800B6C60 @ 0x1800B6C60 (sub_1800B6C60.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_18051165C @ 0x18051165C (sub_18051165C.c)
 */

__int64 __fastcall sub_180510C6C(__int64 a1, const wchar_t *a2, unsigned int a3, _DWORD *a4)
{
  int v8; // edi
  __m128i si128; // xmm0
  __int64 v10; // r8
  _QWORD v12[2]; // [rsp+20h] [rbp-59h] BYREF
  _OWORD v13[5]; // [rsp+30h] [rbp-49h] BYREF
  int v14; // [rsp+80h] [rbp+7h]

  *a4 = 0;
  v8 = 0;
  if ( (unsigned int)sub_18005CF60(a1) )
  {
    memset(v13, 0, 0x48uLL);
    si128 = _mm_load_si128((const __m128i *)&xmmword_180630DB0);
    DWORD2(v13[3]) = -1;
    v14 &= 0xFFFFFFF8;
    *(_QWORD *)&v13[3] = si128.m128i_i64[0];
    v13[1] = si128;
    v13[2] = si128;
    v8 = sub_1800B5724(a1, a2, 0, v13);
    if ( v8 >= 0 )
    {
      sub_18051165C(v13, a3);
      sub_1800B6C60(a1, (__int64)a2, v13);
      v12[0] = a1;
      v12[1] = a2;
      v8 = sub_18005D0D0((__int64)v13, 1, v10, (__int64)v12);
      if ( v8 >= 0 )
        sub_18005D024(a1);
    }
    *a4 = sub_18006AC24(a1);
    LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  }
  return (unsigned int)v8;
}
