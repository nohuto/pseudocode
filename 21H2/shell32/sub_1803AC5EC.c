/*
 * XREFs of sub_1803AC5EC @ 0x1803AC5EC
 * Callers:
 *     sub_18012D500 @ 0x18012D500 (sub_18012D500.c)
 *     sub_1803AAE60 @ 0x1803AAE60 (sub_1803AAE60.c)
 *     sub_1803ABE24 @ 0x1803ABE24 (sub_1803ABE24.c)
 *     sub_1803AC6F8 @ 0x1803AC6F8 (sub_1803AC6F8.c)
 *     sub_1803AC7F4 @ 0x1803AC7F4 (sub_1803AC7F4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803AB1FC @ 0x1803AB1FC (sub_1803AB1FC.c)
 *     sub_180540128 @ 0x180540128 (sub_180540128.c)
 */

__int64 __fastcall sub_1803AC5EC(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // rdx
  int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v5 = sub_1803AB1FC(a2, (__int64)&stru_18061F1D8, &v7);
  if ( v5 >= 0 )
  {
    v5 = sub_180540128(v7, v4, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
