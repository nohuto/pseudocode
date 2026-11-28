/*
 * XREFs of sub_18040F31C @ 0x18040F31C
 * Callers:
 *     sub_18040C7C0 @ 0x18040C7C0 (sub_18040C7C0.c)
 *     sub_18040D830 @ 0x18040D830 (sub_18040D830.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18040F31C(__int64 a1, int a2, __int64 a3, _QWORD *a4)
{
  int v7; // ebx
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF

  *a4 = 0LL;
  v9 = 0LL;
  v7 = (***(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 40))(
         *(_QWORD *)(a1 + 40),
         &stru_180634828,
         &v9);
  if ( v7 >= 0 )
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD *))(*(_QWORD *)v9 + 32LL))(
           v9,
           (unsigned int)(2 * a2 + 1),
           a3,
           a4);
  sub_1800056F0(&v9);
  return (unsigned int)v7;
}
