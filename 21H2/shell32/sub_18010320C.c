/*
 * XREFs of sub_18010320C @ 0x18010320C
 * Callers:
 *     sub_180103068 @ 0x180103068 (sub_180103068.c)
 * Callees:
 *     sub_180103290 @ 0x180103290 (sub_180103290.c)
 *     sub_1801033E0 @ 0x1801033E0 (sub_1801033E0.c)
 *     sub_180103504 @ 0x180103504 (sub_180103504.c)
 *     SHELL32_875 @ 0x1801038B0 (SHELL32_875.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18010320C(__int64 a1, __int64 a2)
{
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  sub_1801033E0();
  if ( (int)SHELL32_875(7LL, &v5) >= 0 )
  {
    sub_180103504(a1, v5);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  sub_180103290(a1, a2);
  return 0LL;
}
