/*
 * XREFs of sub_1804862F0 @ 0x1804862F0
 * Callers:
 *     sub_180338570 @ 0x180338570 (sub_180338570.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804862F0(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *), __int64 a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+38h] [rbp-18h] BYREF
  __int64 v6; // [rsp+40h] [rbp-10h] BYREF

  v6 = 0LL;
  v3 = (**a1)(a1, &stru_180629FF0, &v6);
  if ( v3 >= 0 )
  {
    v5 = 0LL;
    if ( (*(int (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v6 + 32LL))(
           v6,
           0x4000000040LL,
           8LL,
           &v5) >= 0
      || (v3 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v6 + 32LL))(
                 v6,
                 0x4000000040LL,
                 4LL,
                 &v5),
          v3 >= 0) )
    {
      v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 56LL))(v5, a2);
    }
    sub_1800056F0(&v5);
  }
  sub_1800056F0(&v6);
  return (unsigned int)v3;
}
