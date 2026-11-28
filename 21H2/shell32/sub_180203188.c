/*
 * XREFs of sub_180203188 @ 0x180203188
 * Callers:
 *     sub_1801FEDE0 @ 0x1801FEDE0 (sub_1801FEDE0.c)
 *     sub_180205A14 @ 0x180205A14 (sub_180205A14.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180201410 @ 0x180201410 (sub_180201410.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180203188(__int64 (__fastcall ****a1)(_QWORD, void *, __int64), __int64 a2, __int64 a3)
{
  int v6; // ebx
  int v7; // eax
  _BYTE v9[8]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v10; // [rsp+38h] [rbp-30h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  v10 = 0LL;
  sub_18001757C(&v10);
  v6 = sub_180201410(a1, (__int64)&v10);
  if ( v6 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _BYTE *))(*(_QWORD *)v10 + 80LL))(v10, a2, a3, v9);
    v6 = v7;
    if ( v7 >= 0 )
      v6 = 0;
    else
      sub_1800D1940((int)retaddr, 72, (int)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h", v7);
  }
  sub_18001757C(&v10);
  return (unsigned int)v6;
}
