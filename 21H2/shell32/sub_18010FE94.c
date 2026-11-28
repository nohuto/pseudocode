/*
 * XREFs of sub_18010FE94 @ 0x18010FE94
 * Callers:
 *     sub_1800D4758 @ 0x1800D4758 (sub_1800D4758.c)
 * Callees:
 *     sub_1800CFBD4 @ 0x1800CFBD4 (sub_1800CFBD4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18010FE94(unsigned int a1)
{
  int v1; // ebx
  __int64 v3; // [rsp+20h] [rbp-18h] BYREF

  v1 = sub_1800CFBD4(a1, (__int64)&unk_180621C60, &v3);
  if ( v1 >= 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 56LL))(v3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return (unsigned int)v1;
}
