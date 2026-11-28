/*
 * XREFs of sub_18000BF34 @ 0x18000BF34
 * Callers:
 *     sub_18000BEA0 @ 0x18000BEA0 (sub_18000BEA0.c)
 *     sub_180045240 @ 0x180045240 (sub_180045240.c)
 *     sub_180045454 @ 0x180045454 (sub_180045454.c)
 *     sub_18024A6D0 @ 0x18024A6D0 (sub_18024A6D0.c)
 *     sub_18024A760 @ 0x18024A760 (sub_18024A760.c)
 *     sub_18024A7C0 @ 0x18024A7C0 (sub_18024A7C0.c)
 *     sub_18024A800 @ 0x18024A800 (sub_18024A800.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18000BF34(__int64 a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  int v6; // ebx
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF

  v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)a1 + 96LL))(a1, a3, &v8);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v8 + 24LL))(v8, a2, 0LL, *a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}
