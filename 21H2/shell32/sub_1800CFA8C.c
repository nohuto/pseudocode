/*
 * XREFs of sub_1800CFA8C @ 0x1800CFA8C
 * Callers:
 *     sub_1800CFF34 @ 0x1800CFF34 (sub_1800CFF34.c)
 *     sub_1800FB920 @ 0x1800FB920 (sub_1800FB920.c)
 *     sub_18042BD30 @ 0x18042BD30 (sub_18042BD30.c)
 *     sub_18042DB40 @ 0x18042DB40 (sub_18042DB40.c)
 *     sub_1804319D0 @ 0x1804319D0 (sub_1804319D0.c)
 *     sub_180433AA0 @ 0x180433AA0 (sub_180433AA0.c)
 *     sub_180433BD0 @ 0x180433BD0 (sub_180433BD0.c)
 * Callees:
 *     sub_1800CFBD4 @ 0x1800CFBD4 (sub_1800CFBD4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800CFA8C(__int64 a1, __int64 a2, unsigned int a3)
{
  int v5; // ebx
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF

  v5 = sub_1800CFBD4(a1, &unk_180621C60, &v7);
  if ( v5 >= 0 )
  {
    (*(void (__fastcall **)(__int64, __int64, _QWORD, __int64))(*(_QWORD *)v7 + 48LL))(v7, a2, a3, 2LL);
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v7 + 32LL))(v7, a2, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
