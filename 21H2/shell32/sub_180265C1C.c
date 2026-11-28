/*
 * XREFs of sub_180265C1C @ 0x180265C1C
 * Callers:
 *     sub_1802614E0 @ 0x1802614E0 (sub_1802614E0.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180098EA4 @ 0x180098EA4 (sub_180098EA4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180265C1C(__int64 a1, IID *a2, IID *a3, _QWORD *a4)
{
  int v7; // ebx
  __int64 v9; // [rsp+40h] [rbp-48h] BYREF
  __int64 (__fastcall ***v10)(_QWORD, const IID *, __int64 *); // [rsp+48h] [rbp-40h] BYREF

  *a4 = 0LL;
  v10 = 0LL;
  v7 = sub_180098EA4(a2, 0LL, 0x401u, 1, 0, a3, (LPVOID *)&v10);
  if ( v7 >= 0 )
  {
    v9 = 0LL;
    v7 = (**v10)(v10, &stru_180618C18, &v9);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v9 + 24LL))(
             v9,
             *(_QWORD *)(a1 + 24),
             0LL,
             0LL);
      if ( v7 >= 0 )
        v7 = (**(__int64 (__fastcall ***)(__int64, IID *, _QWORD *))v9)(v9, a3, a4);
    }
    sub_1800056F0(&v9);
  }
  sub_1800056F0((__int64 *)&v10);
  return (unsigned int)v7;
}
