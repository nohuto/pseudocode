/*
 * XREFs of sub_180214D60 @ 0x180214D60
 * Callers:
 *     sub_180211304 @ 0x180211304 (sub_180211304.c)
 *     sub_1802227D4 @ 0x1802227D4 (sub_1802227D4.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180214D60(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 (__fastcall ***v5)(_QWORD, void *, __int64 *); // r9
  __int64 v6; // rcx
  int v7; // ebx
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF

  v5 = *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 984);
  v6 = 0LL;
  v9 = 0LL;
  if ( v5 )
  {
    v7 = (**v5)(v5, &unk_18061E848, &v9);
    v6 = v9;
  }
  else
  {
    v7 = -2147467259;
  }
  if ( v7 >= 0 )
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v6 + 80LL))(v6, a2, a3);
  sub_1800056F0(&v9);
  return (unsigned int)v7;
}
