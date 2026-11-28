/*
 * XREFs of sub_1802C94D0 @ 0x1802C94D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802C81C0 @ 0x1802C81C0 (sub_1802C81C0.c)
 *     sub_1802C86FC @ 0x1802C86FC (sub_1802C86FC.c)
 *     sub_1802C89F4 @ 0x1802C89F4 (sub_1802C89F4.c)
 *     sub_1802C9A0C @ 0x1802C9A0C (sub_1802C9A0C.c)
 *     sub_1802C9A9C @ 0x1802C9A9C (sub_1802C9A9C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802C94D0(__int64 a1, __int64 a2)
{
  int v3; // ebx
  __int64 v4; // rcx
  int v6; // esi
  int v7; // eax
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF

  v3 = -2147024882;
  v4 = *(_QWORD *)(a1 + 168);
  if ( v4 )
  {
    if ( a2 )
      return 2147500033LL;
    v8 = 0LL;
    v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 144LL))(v4, &v8);
    if ( v3 >= 0 )
    {
      v3 = sub_1802C81C0(a1 + 88, v8);
      if ( v3 >= 0 )
      {
        *(_DWORD *)(a1 + 176) = 2;
        v6 = sub_1802C89F4(a1 + 88, a1, 0LL);
        *(_DWORD *)(a1 + 176) = 0;
        if ( v6 < 0 )
        {
          *(_DWORD *)(a1 + 176) = 1;
          v7 = sub_1802C89F4(a1 + 16, a1, 0LL);
          *(_DWORD *)(a1 + 176) = 0;
          if ( v7 >= 0 )
          {
            sub_1802C9A0C(a1);
            if ( v6 == -2147467260 )
              v6 = -2147467259;
            v3 = v6;
          }
          else
          {
            sub_1802C86FC(a1 + 16, 0LL);
            sub_1802C86FC(a1 + 88, 0LL);
            v3 = -2147467260;
          }
        }
        else
        {
          sub_1802C9A9C(a1);
          v3 = 0;
        }
      }
    }
    sub_1800056F0(&v8);
  }
  return (unsigned int)v3;
}
