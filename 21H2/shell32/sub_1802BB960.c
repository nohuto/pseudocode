/*
 * XREFs of sub_1802BB960 @ 0x1802BB960
 * Callers:
 *     sub_1802BBBD4 @ 0x1802BBBD4 (sub_1802BBBD4.c)
 *     sub_1802BBEF8 @ 0x1802BBEF8 (sub_1802BBEF8.c)
 *     sub_1802BDC3C @ 0x1802BDC3C (sub_1802BDC3C.c)
 *     sub_18030EAE8 @ 0x18030EAE8 (sub_18030EAE8.c)
 *     sub_18030EC8C @ 0x18030EC8C (sub_18030EC8C.c)
 *     sub_18030F514 @ 0x18030F514 (sub_18030F514.c)
 *     sub_18030F73C @ 0x18030F73C (sub_18030F73C.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802BB960(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, _QWORD *a5)
{
  int v7; // ebx
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF

  *a5 = 0LL;
  v9 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64, __int64, void *, __int64 *))(*(_QWORD *)a1 + 32LL))(
         a1,
         a2,
         &unk_180657BE0,
         &v9);
  if ( v7 >= 0 )
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD *))(*(_QWORD *)v9 + 32LL))(v9, a3, a4, a5);
  sub_1800056F0(&v9);
  return (unsigned int)v7;
}
