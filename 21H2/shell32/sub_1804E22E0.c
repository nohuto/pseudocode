/*
 * XREFs of sub_1804E22E0 @ 0x1804E22E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804E3890 @ 0x1804E3890 (sub_1804E3890.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804E22E0(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp-18h] BYREF

  v6 = 0LL;
  v4 = -2147024809;
  if ( a2 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, __int64, void *, const IID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
           a2,
           a3,
           &unk_180677410,
           &stru_180620D60,
           &v6);
    if ( v4 >= 0 )
      v4 = sub_1804E3890(a1 - 32, v6);
  }
  sub_1800056F0(&v6);
  return (unsigned int)v4;
}
