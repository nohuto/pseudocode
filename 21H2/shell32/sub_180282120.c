/*
 * XREFs of sub_180282120 @ 0x180282120
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800030AC @ 0x1800030AC (sub_1800030AC.c)
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803D3F6C @ 0x1803D3F6C (sub_1803D3F6C.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180282120(__int64 a1, IUnknown *a2, __int64 a3)
{
  int v5; // ebx
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, __int128 *, _WORD **); // rdi
  __int64 v9; // [rsp+20h] [rbp-30h] BYREF
  _WORD *v10; // [rsp+28h] [rbp-28h] BYREF
  __int64 v11; // [rsp+30h] [rbp-20h]
  __int64 v12; // [rsp+38h] [rbp-18h]

  v5 = -2147467259;
  if ( a3 )
  {
    v9 = 0LL;
    sub_18001757C(&v9);
    v5 = sub_1800030AC(a3, 0LL, (__int64)&stru_18061F1E8, &v9);
    if ( v5 >= 0 )
    {
      v10 = 0LL;
      v11 = 0LL;
      v12 = 0LL;
      v6 = v9;
      v7 = *(__int64 (__fastcall **)(__int64, __int128 *, _WORD **))(*(_QWORD *)v9 + 136LL);
      sub_180055200((__int64)&v10);
      v11 = -1LL;
      v12 = -1LL;
      v5 = v7(v6, &xmmword_180620FD8, &v10);
      if ( v5 >= 0 )
      {
        if ( *v10 == 46 )
          v5 = sub_1803D3F6C(a2, v9);
        else
          v5 = -2147467259;
      }
      sub_180055200((__int64)&v10);
    }
    sub_18001757C(&v9);
  }
  return (unsigned int)v5;
}
