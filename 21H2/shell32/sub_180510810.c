/*
 * XREFs of sub_180510810 @ 0x180510810
 * Callers:
 *     sub_1800B7518 @ 0x1800B7518 (sub_1800B7518.c)
 *     sub_18050F910 @ 0x18050F910 (sub_18050F910.c)
 * Callees:
 *     sub_18005CF60 @ 0x18005CF60 (sub_18005CF60.c)
 *     sub_18005D024 @ 0x18005D024 (sub_18005D024.c)
 *     sub_18005D0D0 @ 0x18005D0D0 (sub_18005D0D0.c)
 *     sub_1800B5724 @ 0x1800B5724 (sub_1800B5724.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_180510DB8 @ 0x180510DB8 (sub_180510DB8.c)
 *     sub_180510E94 @ 0x180510E94 (sub_180510E94.c)
 */

__int64 __fastcall sub_180510810(__int64 a1, const wchar_t *a2, const wchar_t *a3)
{
  __m128i si128; // xmm0
  __int64 v7; // r8
  int v8; // ebx
  __int64 v9; // r8
  __int64 v11; // [rsp+20h] [rbp-49h] BYREF
  const wchar_t *v12; // [rsp+28h] [rbp-41h]
  _OWORD v13[5]; // [rsp+30h] [rbp-39h] BYREF
  int v14; // [rsp+80h] [rbp+17h]

  if ( (unsigned int)sub_18005CF60(a1) )
  {
    memset(v13, 0, 0x48uLL);
    si128 = _mm_load_si128((const __m128i *)&xmmword_180630DB0);
    DWORD2(v13[3]) = -1;
    v14 &= 0xFFFFFFF8;
    *(_QWORD *)&v13[3] = si128.m128i_i64[0];
    v13[1] = si128;
    v13[2] = si128;
    if ( (unsigned int)sub_1800B5724(a1, a2, 0, v13) )
    {
      v8 = -2147467259;
    }
    else
    {
      v11 = a1;
      v12 = a3;
      v8 = sub_18005D0D0((__int64)v13, 1, v7, (__int64)&v11);
      if ( v8 >= 0 )
      {
        v14 |= 4u;
        v12 = a2;
        v8 = sub_18005D0D0((__int64)v13, 1, v9, (__int64)&v11);
        if ( v8 >= 0 )
        {
          v8 = sub_180510DB8(a1, a2, a3);
          if ( v8 >= 0 )
            sub_18005D024(a1);
        }
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  }
  else
  {
    return (unsigned int)sub_180510E94(a1, 1LL, a2, a3);
  }
  return (unsigned int)v8;
}
