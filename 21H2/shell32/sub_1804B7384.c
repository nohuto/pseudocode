/*
 * XREFs of sub_1804B7384 @ 0x1804B7384
 * Callers:
 *     sub_1804B3F90 @ 0x1804B3F90 (sub_1804B3F90.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804B7384(__int64 a1, __int64 a2)
{
  int v3; // ebx
  __int64 v4; // rcx
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 (__fastcall ***v7)(_QWORD, __int64 *, __int64 *); // [rsp+28h] [rbp-20h] BYREF

  *(_QWORD *)(a1 + 16) = a2;
  v3 = 0;
  v4 = *(_QWORD *)(a1 + 48);
  if ( v4 )
  {
    v7 = 0LL;
    if ( (*(int (__fastcall **)(__int64, const IID *, _QWORD))(*(_QWORD *)v4 + 32LL))(v4, &iid, &v7) < 0 )
    {
      v3 = 0;
    }
    else
    {
      v6 = 0LL;
      v3 = (**v7)(v7, &qword_18062C418, &v6);
      if ( v3 >= 0 )
        *(_QWORD *)(a1 + 16) = *(_QWORD *)(v6 + 16);
      sub_1800056F0(&v6);
    }
    sub_1800056F0((__int64 *)&v7);
  }
  return (unsigned int)v3;
}
