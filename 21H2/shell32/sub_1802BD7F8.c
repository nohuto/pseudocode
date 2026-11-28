/*
 * XREFs of sub_1802BD7F8 @ 0x1802BD7F8
 * Callers:
 *     sub_1802BDB58 @ 0x1802BDB58 (sub_1802BDB58.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802BD7F8(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *))
{
  int v2; // ebx
  __int64 v4; // [rsp+30h] [rbp-28h] BYREF
  __int64 v5; // [rsp+38h] [rbp-20h] BYREF

  v5 = 0LL;
  v2 = (**a2)(a2, &unk_180657BE0, &v5);
  if ( v2 >= 0 )
  {
    v4 = 0LL;
    v2 = (*(__int64 (__fastcall **)(__int64, __int64, const IID *, __int64 *))(*(_QWORD *)v5 + 32LL))(
           v5,
           1LL,
           &stru_18061DF68,
           &v4);
    if ( v2 >= 0 )
      v2 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 280LL))(v4, 0LL);
    sub_180006170(&v4);
  }
  sub_1800056F0(&v5);
  return (unsigned int)v2;
}
