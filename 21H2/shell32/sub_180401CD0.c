/*
 * XREFs of sub_180401CD0 @ 0x180401CD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18001C714 @ 0x18001C714 (sub_18001C714.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803FB6D0 @ 0x1803FB6D0 (sub_1803FB6D0.c)
 *     sub_1803FBD08 @ 0x1803FBD08 (sub_1803FBD08.c)
 *     sub_1803FC4C0 @ 0x1803FC4C0 (sub_1803FC4C0.c)
 *     sub_1803FCC7C @ 0x1803FCC7C (sub_1803FCC7C.c)
 *     sub_1803FE17C @ 0x1803FE17C (sub_1803FE17C.c)
 *     sub_180404C34 @ 0x180404C34 (sub_180404C34.c)
 *     sub_180405880 @ 0x180405880 (sub_180405880.c)
 *     sub_180407320 @ 0x180407320 (sub_180407320.c)
 *     sub_180407C60 @ 0x180407C60 (sub_180407C60.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_180401CD0(__int64 a1, unsigned int a2, unsigned int a3, int a4, _QWORD *a5)
{
  __int64 v9; // rbx
  int v10; // ebx
  unsigned __int64 v11; // rsi
  __int64 v12; // r15
  __int64 (__fastcall ***v14)(_QWORD, __int128 *, __int64 *); // [rsp+30h] [rbp-30h] BYREF
  __int64 v15; // [rsp+38h] [rbp-28h] BYREF
  __int64 v16; // [rsp+40h] [rbp-20h] BYREF
  __int64 v17; // [rsp+48h] [rbp-18h] BYREF

  v9 = *(_QWORD *)(a1 + 112);
  *(_DWORD *)(v9 + 104) = 0;
  v15 = v9;
  sub_18001C714(&v15);
  v14 = (__int64 (__fastcall ***)(_QWORD, __int128 *, __int64 *))v9;
  sub_18001C714((__int64 *)&v14);
  sub_1803FBD08(*(_QWORD *)(v9 + 56), &v14);
  sub_18001757C((__int64 *)&v14);
  sub_18001757C(&v15);
  if ( a4 < 0 )
  {
    if ( a4 == -2147467259 )
    {
      sub_180404C34(a1 - 72, 0LL, a2, a3);
      v15 = 0LL;
      LODWORD(v17) = 0;
      LODWORD(v14) = 0;
      if ( (int)sub_1803FCC7C(&v15, &v14, (int *)&v17) >= 0 )
        sub_1803FC4C0((RTL_SRWLOCK *)(a1 + 120), a1 - 72, v15);
      sub_18001757C(&v15);
    }
  }
  else
  {
    *(_DWORD *)(a1 + 252) = a3;
    v10 = a2 - *(_DWORD *)(a1 + 244);
    if ( v10 < 0 )
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, int))(*(_QWORD *)(a1 + 8) + 56LL))(
        a1 + 8,
        a3,
        a2,
        *(_DWORD *)(a1 + 244) - a2,
        2);
    v11 = 0LL;
    if ( a5[1] )
    {
      v12 = 0LL;
      do
      {
        sub_1803FE17C(&v15, v12 + *a5);
        if ( HIDWORD(v15) )
        {
          if ( HIDWORD(v15) == 1 )
          {
            v14 = 0LL;
            sub_18001757C((__int64 *)&v14);
            if ( (int)sub_180405880(a1 - 72, (unsigned int)v15, &v14) >= 0 )
            {
              ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, __int128 *, __int64 *), __int64))(*v14)[3])(
                v14,
                v16);
              v17 = 0LL;
              if ( (int)sub_1803FB6D0(&v14, &v17) >= 0 )
                (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v17 + 24LL))(v17, 2LL, v16);
              sub_180407C60(a1 - 72, v14);
              sub_18001757C(&v17);
            }
            sub_18001757C((__int64 *)&v14);
          }
        }
        else
        {
          sub_180407320(a1 - 72, (unsigned int)v15);
        }
        sub_180018090(&v16);
        ++v11;
        v12 += 16LL;
      }
      while ( v11 < a5[1] );
    }
    if ( v10 > 0 )
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, int))(*(_QWORD *)(a1 + 8) + 48LL))(
        a1 + 8,
        a3,
        *(unsigned int *)(a1 + 244),
        (unsigned int)v10,
        2);
  }
  return 0LL;
}
