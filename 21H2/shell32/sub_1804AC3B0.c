/*
 * XREFs of sub_1804AC3B0 @ 0x1804AC3B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804AE8D8 @ 0x1804AE8D8 (sub_1804AE8D8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804AC3B0(__int64 a1, unsigned int a2, unsigned int a3, __int64 a4, _QWORD *a5)
{
  int v8; // ebx
  __int64 v10; // [rsp+30h] [rbp-38h] BYREF

  *a5 = 0LL;
  v10 = 0LL;
  v8 = sub_1804AE8D8(a1 - 32, &qword_1806389F0, &v10);
  if ( v8 >= 0 )
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, _QWORD *))(*(_QWORD *)v10 + 24LL))(
           v10,
           a2,
           a3,
           a4,
           a5);
  if ( v10 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  return (unsigned int)v8;
}
