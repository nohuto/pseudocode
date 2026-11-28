/*
 * XREFs of sub_18030FD68 @ 0x18030FD68
 * Callers:
 *     sub_18030D860 @ 0x18030D860 (sub_18030D860.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18030FD68(
        __int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *),
        int a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5)
{
  int v6; // ebx
  __int64 v8; // [rsp+30h] [rbp-28h]
  __int64 v9; // [rsp+38h] [rbp-20h] BYREF

  *a5 = 0LL;
  v9 = 0LL;
  v6 = (**a1)(a1, &stru_180629FF0, &v9);
  if ( v6 >= 0 )
  {
    LODWORD(v8) = a2;
    HIDWORD(v8) = a2;
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD *))(*(_QWORD *)v9 + 32LL))(v9, v8, 2LL, a5);
  }
  sub_1800056F0(&v9);
  return (unsigned int)v6;
}
