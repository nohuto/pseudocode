/*
 * XREFs of sub_180338750 @ 0x180338750
 * Callers:
 *     sub_180338DCC @ 0x180338DCC (sub_180338DCC.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180256CC0 @ 0x180256CC0 (sub_180256CC0.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180338750(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 (__fastcall *v7)(__int64, __int64, _QWORD); // rbx
  int v8; // ebx
  __int64 (__fastcall ***v10)(_QWORD, void *, __int64 *); // [rsp+20h] [rbp-20h] BYREF
  __int64 v11; // [rsp+28h] [rbp-18h] BYREF
  __int64 v12; // [rsp+30h] [rbp-10h] BYREF

  v10 = 0LL;
  v7 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a4 + 88LL);
  sub_18001757C((__int64 *)&v10);
  v8 = v7(a4, a2, &v10);
  if ( v8 >= 0 )
  {
    v11 = 0LL;
    v8 = sub_180256CC0(&v10, &v11);
    if ( v8 >= 0 )
    {
      v12 = 0LL;
      v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)a3 + 176LL))(a3, v11, &v12);
      sub_1800056F0(&v12);
    }
    sub_18001757C(&v11);
  }
  sub_18001757C((__int64 *)&v10);
  return (unsigned int)v8;
}
