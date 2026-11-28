/*
 * XREFs of sub_1802BC5AC @ 0x1802BC5AC
 * Callers:
 *     sub_1802BB550 @ 0x1802BB550 (sub_1802BB550.c)
 *     sub_1802BD8C8 @ 0x1802BD8C8 (sub_1802BD8C8.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802BC5AC(__int64 a1, char a2, unsigned int a3, unsigned int a4, unsigned int a5)
{
  int v9; // ebx
  __int64 v11; // [rsp+30h] [rbp-38h] BYREF

  v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)a1 + 48LL))(a1, a3, a4, a5);
  if ( v9 < 0 && a2 )
  {
    v11 = 0LL;
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)a1 + 32LL))(
           a1,
           0LL,
           &stru_1806226F8,
           &v11);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 152LL))(v11, a5 + 1);
      if ( v9 >= 0 )
        v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)a1 + 48LL))(a1, a3, a4, a5);
    }
    sub_1800056F0(&v11);
  }
  return (unsigned int)v9;
}
