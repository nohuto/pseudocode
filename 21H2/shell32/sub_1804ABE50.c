/*
 * XREFs of sub_1804ABE50 @ 0x1804ABE50
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804AE8D8 @ 0x1804AE8D8 (sub_1804AE8D8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804ABE50(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        _QWORD *a7)
{
  int v10; // ebx
  __int64 v12; // [rsp+40h] [rbp-48h] BYREF

  *a7 = 0LL;
  v12 = 0LL;
  v10 = sub_1804AE8D8(a1 - 88, &unk_1806366F8, &v12);
  if ( v10 >= 0 )
    v10 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, __int64, __int64, _QWORD *))(*(_QWORD *)v12 + 72LL))(
            v12,
            a2,
            a3,
            a4,
            a5,
            a6,
            a7);
  sub_1800056F0(&v12);
  return (unsigned int)v10;
}
