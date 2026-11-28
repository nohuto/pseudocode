/*
 * XREFs of sub_1805102FC @ 0x1805102FC
 * Callers:
 *     sub_1800B5F98 @ 0x1800B5F98 (sub_1800B5F98.c)
 *     sub_1800B63C0 @ 0x1800B63C0 (sub_1800B63C0.c)
 *     sub_1800B7518 @ 0x1800B7518 (sub_1800B7518.c)
 *     sub_18050F750 @ 0x18050F750 (sub_18050F750.c)
 *     sub_180510A3C @ 0x180510A3C (sub_180510A3C.c)
 * Callees:
 *     sub_18005CF60 @ 0x18005CF60 (sub_18005CF60.c)
 *     sub_18005D024 @ 0x18005D024 (sub_18005D024.c)
 *     sub_18005D0D0 @ 0x18005D0D0 (sub_18005D0D0.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800B5724 @ 0x1800B5724 (sub_1800B5724.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_180510E94 @ 0x180510E94 (sub_180510E94.c)
 *     sub_180511538 @ 0x180511538 (sub_180511538.c)
 *     sub_180511560 @ 0x180511560 (sub_180511560.c)
 */

__int64 __fastcall sub_1805102FC(__int64 a1, const wchar_t *a2, int a3)
{
  __m128i si128; // xmm0
  int v7; // eax
  int v8; // edi
  __int64 v9; // r8
  _QWORD v11[2]; // [rsp+20h] [rbp-E0h] BYREF
  _OWORD v12[5]; // [rsp+30h] [rbp-D0h] BYREF
  int v13; // [rsp+80h] [rbp-80h]
  _DWORD v14[3]; // [rsp+90h] [rbp-70h] BYREF
  _WORD v15[266]; // [rsp+9Ch] [rbp-64h] BYREF

  if ( !(unsigned int)sub_18005CF60(a1) )
    return (unsigned int)sub_180510E94(a1, a3 != 0 ? 2 : 0, a2, 0LL);
  memset(v12, 0, 0x48uLL);
  si128 = _mm_load_si128((const __m128i *)&xmmword_180630DB0);
  DWORD2(v12[3]) = -1;
  v13 &= 0xFFFFFFF8;
  *(_QWORD *)&v12[3] = si128.m128i_i64[0];
  v12[1] = si128;
  v12[2] = si128;
  v7 = sub_1800B5724(a1, a2, a3, v12);
  v8 = v7;
  if ( v7 >= 0 )
  {
    if ( a3 )
    {
      DWORD1(v12[4]) = 1;
      goto LABEL_7;
    }
    if ( !v7 )
    {
      v13 |= 4u;
LABEL_7:
      v14[0] = sub_180511538(v12, 0LL);
      v14[1] = sub_180511538(v12, 1LL);
      v14[2] = HIDWORD(v12[0]);
      v8 = sub_180092E30(v15, 260LL, (__int64)a2);
      if ( v8 >= 0 )
      {
        sub_180511560(a1 + 1224, v14);
        v11[0] = a1;
        v11[1] = a2;
        v8 = sub_18005D0D0((__int64)v12, 1, v9, (__int64)v11);
        if ( v8 >= 0 )
          sub_18005D024(a1);
      }
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  return (unsigned int)v8;
}
