/*
 * XREFs of sub_1804AAFA0 @ 0x1804AAFA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804AE8D8 @ 0x1804AE8D8 (sub_1804AE8D8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804AAFA0(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, _QWORD *a5)
{
  int v8; // ebx
  __int64 v10; // [rsp+30h] [rbp-38h] BYREF

  *a5 = 0LL;
  if ( a4 )
    *a4 = 0LL;
  v10 = 0LL;
  v8 = sub_1804AE8D8(a1 - 88, &unk_1806366F8, &v10);
  if ( v8 >= 0 )
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD *, _QWORD *))(*(_QWORD *)v10 + 24LL))(
           v10,
           a2,
           a3,
           a4,
           a5);
  sub_1800056F0(&v10);
  return (unsigned int)v8;
}
