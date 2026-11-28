/*
 * XREFs of sub_180201670 @ 0x180201670
 * Callers:
 *     sub_180201724 @ 0x180201724 (sub_180201724.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180201410 @ 0x180201410 (sub_180201410.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180201670(__int64 (__fastcall ****a1)(_QWORD, void *, __int64), __int64 a2, __int64 a3)
{
  int v6; // ebx
  int v7; // eax
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v9 = 0LL;
  sub_18001757C(&v9);
  v6 = sub_180201410(a1, (__int64)&v9);
  if ( v6 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v9 + 64LL))(v9, a2, a3);
    v6 = v7;
    if ( v7 >= 0 )
      v6 = 0;
    else
      sub_1800D1940((int)retaddr, 148, (int)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h", v7);
  }
  sub_18001757C(&v9);
  return (unsigned int)v6;
}
