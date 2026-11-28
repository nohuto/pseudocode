/*
 * XREFs of sub_1805112AC @ 0x1805112AC
 * Callers:
 *     sub_180510750 @ 0x180510750 (sub_180510750.c)
 * Callees:
 *     sub_18005D024 @ 0x18005D024 (sub_18005D024.c)
 *     sub_18005D0D0 @ 0x18005D0D0 (sub_18005D0D0.c)
 *     sub_1800B42EC @ 0x1800B42EC (sub_1800B42EC.c)
 *     sub_1800B5AD0 @ 0x1800B5AD0 (sub_1800B5AD0.c)
 *     sub_1800B7480 @ 0x1800B7480 (sub_1800B7480.c)
 *     sub_1800B7518 @ 0x1800B7518 (sub_1800B7518.c)
 *     sub_1800B75B8 @ 0x1800B75B8 (sub_1800B75B8.c)
 *     sub_1800B8C20 @ 0x1800B8C20 (sub_1800B8C20.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180511694 @ 0x180511694 (sub_180511694.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1805112AC(_DWORD *a1)
{
  int v2; // esi
  int v3; // r14d
  __int64 v4; // r15
  _QWORD *v5; // rbx
  int v6; // eax
  __int64 v7; // r8
  int v8; // ebx
  _QWORD *v10; // [rsp+28h] [rbp-49h] BYREF
  _QWORD v11[3]; // [rsp+30h] [rbp-41h] BYREF
  _OWORD v12[5]; // [rsp+48h] [rbp-29h] BYREF
  int v13; // [rsp+98h] [rbp+27h]

  sub_1800B42EC((__int64)a1);
  sub_1800B8C20(a1);
  v10 = 0LL;
  v2 = sub_1800B5AD0((__int64)a1, (__int64 *)&v10);
  v3 = 0;
  if ( v2 >= 0 )
  {
    v4 = 0LL;
    v5 = v10;
    do
    {
      if ( v5 )
        v6 = *(_DWORD *)v5;
      else
        v6 = 0;
      if ( v3 >= v6 )
        break;
      v11[0] = a1;
      v11[1] = *(_QWORD *)(v4 + v5[1]);
      memset(v12, 0, 0x48uLL);
      DWORD2(v12[3]) = -1;
      v12[1] = _mm_load_si128((const __m128i *)&xmmword_180630DB0);
      v12[2] = v12[1];
      *(_QWORD *)&v12[3] = *(_QWORD *)&v12[1];
      v13 &= 0xFFFFFFF8;
      v2 = ((__int64 (__fastcall *)(_OWORD *, __int64, _QWORD *))off_1806FF1D0[0])(v12, 72LL, v11);
      if ( v2 >= 0 )
      {
        v13 |= 1u;
        v2 = sub_1800B7480((__int64)v12, (__int64)(a1 + 306));
        if ( v2 >= 0 )
        {
          sub_180511694(v12);
          v2 = sub_18005D0D0((__int64)v12, 0, v7, (__int64)v11);
        }
      }
      ++v3;
      v4 += 8LL;
    }
    while ( v2 >= 0 );
    if ( v2 >= 0 )
    {
      v8 = a1[308];
      memset(a1 + 309, 0, 0x648uLL);
      a1[308] = v8 + 1;
      a1[711] |= 2u;
      sub_18005D024((__int64)a1);
    }
  }
  sub_1800B75B8((void **)&v10);
  sub_1800B7518((__int64)a1);
  if ( v10 )
    sub_1800B75B8((void **)&v10);
  return (unsigned int)v2;
}
