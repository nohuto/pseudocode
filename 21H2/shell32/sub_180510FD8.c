/*
 * XREFs of sub_180510FD8 @ 0x180510FD8
 * Callers:
 *     sub_1805106C0 @ 0x1805106C0 (sub_1805106C0.c)
 * Callees:
 *     sub_18005D024 @ 0x18005D024 (sub_18005D024.c)
 *     sub_180060D80 @ 0x180060D80 (sub_180060D80.c)
 *     sub_1800B42EC @ 0x1800B42EC (sub_1800B42EC.c)
 *     sub_1800B5AD0 @ 0x1800B5AD0 (sub_1800B5AD0.c)
 *     sub_1800B6C60 @ 0x1800B6C60 (sub_1800B6C60.c)
 *     sub_1800B7480 @ 0x1800B7480 (sub_1800B7480.c)
 *     sub_1800B7518 @ 0x1800B7518 (sub_1800B7518.c)
 *     sub_1800B75B8 @ 0x1800B75B8 (sub_1800B75B8.c)
 *     sub_1800B8C20 @ 0x1800B8C20 (sub_1800B8C20.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180510FD8(_DWORD *a1)
{
  int v2; // edi
  unsigned int v3; // ebx
  int v4; // r14d
  __int64 v5; // r15
  _QWORD *v6; // rbx
  int v7; // eax
  void *v9[2]; // [rsp+28h] [rbp-E0h] BYREF
  _OWORD v10[34]; // [rsp+38h] [rbp-D0h] BYREF
  _DWORD *v11; // [rsp+258h] [rbp+150h] BYREF
  __int64 v12; // [rsp+260h] [rbp+158h]
  _OWORD v13[5]; // [rsp+268h] [rbp+160h] BYREF
  int v14; // [rsp+2B8h] [rbp+1B0h]

  sub_1800B42EC((__int64)a1);
  sub_1800B8C20(a1);
  v2 = 0;
  memset(v10, 0, 0x214uLL);
  v3 = 0;
  do
  {
    if ( v3 >= 3 )
      break;
    v2 = sub_180060D80((__int64)(a1 + 306), v3++, v10);
  }
  while ( v2 >= 0 );
  if ( v2 >= 0 )
  {
    v9[0] = 0LL;
    v2 = sub_1800B5AD0((__int64)a1, (__int64 *)v9);
    v4 = 0;
    if ( v2 >= 0 )
    {
      v5 = 0LL;
      v6 = v9[0];
      do
      {
        if ( v6 )
          v7 = *(_DWORD *)v6;
        else
          v7 = 0;
        if ( v4 >= v7 )
          break;
        v11 = a1;
        v12 = *(_QWORD *)(v5 + v6[1]);
        memset(v13, 0, 0x48uLL);
        DWORD2(v13[3]) = -1;
        v13[1] = _mm_load_si128((const __m128i *)&xmmword_180630DB0);
        v13[2] = v13[1];
        *(_QWORD *)&v13[3] = *(_QWORD *)&v13[1];
        v14 &= 0xFFFFFFF8;
        v2 = ((__int64 (__fastcall *)(_OWORD *, __int64, _DWORD **))off_1806FF1D0[0])(v13, 72LL, &v11);
        if ( v2 >= 0 )
        {
          v14 |= 1u;
          v2 = sub_1800B7480((__int64)v13, (__int64)(a1 + 306));
          if ( v2 >= 0 )
            v2 = sub_1800B6C60((__int64)a1, v12, v13);
        }
        ++v4;
        v5 += 8LL;
      }
      while ( v2 >= 0 );
      if ( v2 >= 0 )
        sub_18005D024((__int64)a1);
    }
    sub_1800B75B8(v9);
    if ( v9[0] )
      sub_1800B75B8(v9);
  }
  sub_1800B7518((__int64)a1);
  return (unsigned int)v2;
}
