/*
 * XREFs of sub_18050FF6C @ 0x18050FF6C
 * Callers:
 *     sub_1800B63C0 @ 0x1800B63C0 (sub_1800B63C0.c)
 * Callees:
 *     sub_18005CF60 @ 0x18005CF60 (sub_18005CF60.c)
 *     sub_18005D024 @ 0x18005D024 (sub_18005D024.c)
 *     sub_18005D0D0 @ 0x18005D0D0 (sub_18005D0D0.c)
 *     sub_18006AC24 @ 0x18006AC24 (sub_18006AC24.c)
 *     sub_1800B5724 @ 0x1800B5724 (sub_1800B5724.c)
 *     sub_1800B6C60 @ 0x1800B6C60 (sub_1800B6C60.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18050FF6C(__int64 a1, const wchar_t *a2, unsigned int a3, _DWORD *a4)
{
  int v8; // esi
  __m128i si128; // xmm0
  __int64 v10; // r8
  _QWORD v12[2]; // [rsp+20h] [rbp-59h] BYREF
  _BYTE v13[72]; // [rsp+30h] [rbp-49h] BYREF
  __int64 v14; // [rsp+78h] [rbp-1h]
  int v15; // [rsp+80h] [rbp+7h]

  *a4 = 0;
  v8 = 0;
  if ( (unsigned int)sub_18005CF60(a1) )
  {
    memset(v13, 0, sizeof(v13));
    si128 = _mm_load_si128((const __m128i *)&xmmword_180630DB0);
    *(_DWORD *)&v13[56] = -1;
    v15 &= 0xFFFFFFF8;
    *(_QWORD *)&v13[48] = si128.m128i_i64[0];
    *(__m128i *)&v13[16] = si128;
    *(__m128i *)&v13[32] = si128;
    sub_1800B5724(a1, a2, 1, v13);
    *(_DWORD *)&v13[12] += a3;
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 48LL))(v14, a3);
    sub_1800B6C60(a1, (__int64)a2, v13);
    v12[0] = a1;
    v12[1] = a2;
    v8 = sub_18005D0D0((__int64)v13, 1, v10, (__int64)v12);
    if ( v8 >= 0 )
      sub_18005D024(a1);
    *a4 = sub_18006AC24(a1);
    LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  }
  return (unsigned int)v8;
}
