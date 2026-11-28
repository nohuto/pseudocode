/*
 * XREFs of sub_180510A3C @ 0x180510A3C
 * Callers:
 *     sub_18050FA20 @ 0x18050FA20 (sub_18050FA20.c)
 * Callees:
 *     sub_18005CF60 @ 0x18005CF60 (sub_18005CF60.c)
 *     sub_18005D024 @ 0x18005D024 (sub_18005D024.c)
 *     sub_18005D0D0 @ 0x18005D0D0 (sub_18005D0D0.c)
 *     sub_1800B5724 @ 0x1800B5724 (sub_1800B5724.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_1805102FC @ 0x1805102FC (sub_1805102FC.c)
 *     sub_180510E94 @ 0x180510E94 (sub_180510E94.c)
 *     sub_180511538 @ 0x180511538 (sub_180511538.c)
 */

__int64 __fastcall sub_180510A3C(__int64 a1, const wchar_t *a2, int a3)
{
  int v6; // r14d
  __m128i si128; // xmm0
  int v8; // edi
  int v9; // eax
  __int64 v10; // r8
  int v11; // edx
  _QWORD v13[2]; // [rsp+20h] [rbp-49h] BYREF
  _OWORD v14[5]; // [rsp+30h] [rbp-39h] BYREF
  int v15; // [rsp+80h] [rbp+17h]

  v6 = 0;
  if ( (unsigned int)sub_18005CF60(a1) )
  {
    memset(v14, 0, 0x48uLL);
    si128 = _mm_load_si128((const __m128i *)&xmmword_180630DB0);
    DWORD2(v14[3]) = -1;
    v15 &= 0xFFFFFFF8;
    *(_QWORD *)&v14[3] = si128.m128i_i64[0];
    v14[1] = si128;
    v14[2] = si128;
    v8 = sub_1800B5724(a1, a2, 0, v14);
    if ( v8 >= 0 )
    {
      v9 = sub_180511538(v14, 0LL);
      v11 = 1;
      if ( v9 || (unsigned int)sub_180511538(v14, 1LL) || HIDWORD(v14[0]) )
        v6 = v11;
      DWORD1(v14[4]) = a3;
      v13[0] = a1;
      v13[1] = a2;
      v8 = sub_18005D0D0((__int64)v14, v11, v10, (__int64)v13);
      if ( v8 >= 0 )
        sub_18005D024(a1);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  }
  else
  {
    v8 = sub_180510E94(a1, a3 != 0 ? 2 : 0, a2, 0LL);
  }
  if ( v6 )
    return (unsigned int)sub_1805102FC(a1, a2, 0);
  return (unsigned int)v8;
}
